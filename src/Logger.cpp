#include "Logger.hpp"

Logger::Logger(const std::string &file)
    : file_path_(file) {
    file_.open(file_path_, std::ios::app);
}

Logger::~Logger() {
    std::lock_guard<std::mutex> lock(mutex_);
    if (file_.is_open()) {
        file_.flush();
        file_.close();
    }
}

void Logger::log(const std::string &msg) {
    std::lock_guard<std::mutex> lock(mutex_);
    if (!file_.is_open()) {
        file_.open(file_path_, std::ios::app);
    }
    if (file_.is_open()) {
        file_ << msg << '\n';
        file_.flush();
    }
}
