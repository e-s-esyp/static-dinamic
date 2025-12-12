#pragma once
#include <string>
#include <chrono>
#include <sstream>
#include <iomanip>

#ifdef _WIN32
    #include <windows.h>
    #define LOCALTIME(tm_ptr, time_t_var) localtime_s(tm_ptr, &time_t_var)
    #define TIME_FORMAT "%H:%M:%S"
#else
    #define LOCALTIME(tm_ptr, time_t_var) localtime_r(&time_t_var, tm_ptr)
    #define TIME_FORMAT "%T"
#endif

class Logger {
public:
    static void log(const std::string& message);
    static void error(const std::string& message);
    static void warn(const std::string& message);

#ifdef _WIN32
#ifdef BUILD_DYNAMIC
    __declspec(dllexport)
#endif
#else
#ifdef BUILD_DYNAMIC
    __attribute__((visibility("default")))
#endif
#endif
static const char* getVersion();

private:
    static std::string getCurrentTime();
};