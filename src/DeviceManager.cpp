#include "DeviceManager.hpp"
#include "Logger.hpp"
#include "Sensor.hpp"
#include <string>

DeviceManager::DeviceManager() {
    logger_ = std::make_unique<Logger>("device_manager.log");
    sensor_ = std::make_unique<Sensor>([this](int v) {
        if (logger_) logger_->log(std::to_string(v));
    });
}

DeviceManager::~DeviceManager() {
    stop(); // safe cleanup
}

void DeviceManager::start() {
    if (sensor_) sensor_->start();
}

void DeviceManager::stop() {
    if (sensor_) sensor_->stop();
}
