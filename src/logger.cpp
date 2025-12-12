#include "logger.h"
#include <iostream>

std::string Logger::getCurrentTime() {
    auto now = std::chrono::system_clock::now();
    auto time_t_now = std::chrono::system_clock::to_time_t(now);

    std::tm tm;
    LOCALTIME(&tm, time_t_now);

    std::stringstream ss;
    ss << std::put_time(&tm, TIME_FORMAT);
    return ss.str();
}

void Logger::log(const std::string& message) {
    std::cout << "[LOG " << getCurrentTime() << "] " << message << std::endl;
}

void Logger::error(const std::string& message) {
    std::cerr << "[ERROR " << getCurrentTime() << "] " << message << std::endl;
}

void Logger::warn(const std::string& message) {
    std::cout << "[WARN " << getCurrentTime() << "] " << message << std::endl;
}

const char* Logger::getVersion() {
    return "Logger v1.0.0 (Cross-platform)";
}