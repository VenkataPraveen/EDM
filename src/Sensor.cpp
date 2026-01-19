#include "Sensor.hpp"

#include <chrono>
#include <utility>

Sensor::Sensor(Callback cb)
    : callback_(std::move(cb)) {}

Sensor::~Sensor() {
    stop();
}

void Sensor::start() {
    if (running_.exchange(true)) {
        return;
    }
    worker_ = std::thread(&Sensor::run, this);
}

void Sensor::stop() {
    if (!running_.exchange(false)) {
        return;
    }
    if (worker_.joinable()) {
        worker_.join();
    }
}

void Sensor::run() {
    int value = 0;
    while (running_) {
        if (callback_) {
            callback_(value++);
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(200));
    }
}
