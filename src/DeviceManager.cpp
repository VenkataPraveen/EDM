#include "DeviceManager.hpp"
#include "Logger.hpp"
#include "Sensor.hpp"

DeviceManager::DeviceManager() {
    logger_ = std::make_unique<Logger>();
    sensor_ = std::make_unique<Sensor>([this](int v) {
        if (logger_) logger_->log(v);
    });
}

DeviceManager::~DeviceManager() {
    stop(); // safe cleanup
}

void DeviceManager::start() {
    if (logger_) logger_->start();
    if (sensor_) sensor_->start();
}

void DeviceManager::stop() {
    if (sensor_) sensor_->stop();
    if (logger_) logger_->stop();
}
