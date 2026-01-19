#pragma once
#include <fstream>
#include <mutex>
#include <string>

class Logger
{
public:
    explicit Logger(const std::string &file);
    ~Logger();
    void log(const std::string &msg);

private:
    std::ofstream file_;
    std::mutex mutex_;
    std::string file_path_;
};
