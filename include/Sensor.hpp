#pragma once
#include <thread>
#include <atomic>
#include <functional>

class Sensor
{

public:
    using Callback = std::function<void(int)>;
    explicit Sensor(Callback cb);
    ~Sensor();
    void start();
    void stop();

private:
    void run();
    std::thread worker_;
    std::atomic<bool> running_{false};
    Callback callback_;
};
