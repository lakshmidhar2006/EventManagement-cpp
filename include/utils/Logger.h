#pragma once
#include <string>

namespace ems::utils {
    enum class LogLevel { DEBUG, INFO, WARN, ERROR };

    class Logger {
    public:
        static void setLevel(LogLevel level);
        static void log(LogLevel level, const std::string& msg);

        static void debug(const std::string& msg);
        static void info(const std::string& msg);
        static void warn(const std::string& msg);
        static void error(const std::string& msg);
    private:
        static LogLevel currentLevel;
    };
}
