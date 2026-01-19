#pragma once
#include <memory>
#include "Sensor.hpp"
#include "Logger.hpp"

class DeviceManager
{

public:
    DeviceManager();
    ~DeviceManager();

    void start();
    void stop();

private:
    std::unique_ptr<Logger> logger_;
    std::unique_ptr<Sensor> sensor_;
};
