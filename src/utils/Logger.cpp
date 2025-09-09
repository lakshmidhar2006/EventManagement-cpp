#include "utils/Logger.h"
#include <iostream>

namespace ems::utils {
    LogLevel Logger::currentLevel = LogLevel::DEBUG;

    void Logger::setLevel(LogLevel level) {
        currentLevel = level;
    }

    void Logger::log(LogLevel level, const std::string& msg) {
        if (static_cast<int>(level) < static_cast<int>(currentLevel)) return;

        switch (level) {
            case LogLevel::DEBUG: std::cerr << "[DEBUG] " << msg << "\n"; break;
            case LogLevel::INFO:  std::cerr << "[INFO ] " << msg << "\n"; break;
            case LogLevel::WARN:  std::cerr << "[WARN ] " << msg << "\n"; break;
            case LogLevel::ERROR: std::cerr << "[ERROR] " << msg << "\n"; break;
        }
    }

    void Logger::debug(const std::string& msg) { log(LogLevel::DEBUG, msg); }
    void Logger::info(const std::string& msg)  { log(LogLevel::INFO , msg); }
    void Logger::warn(const std::string& msg)  { log(LogLevel::WARN , msg); }
    void Logger::error(const std::string& msg) { log(LogLevel::ERROR, msg); }
}
