#include "calculator.h"
#include "logger.h"
#include <iostream>

int main() {
    Logger::log("Starting application...");

    // Использование статической библиотеки (Calculator)
    int x = 10, y = 5;

    std::cout << "Calculator operations:" << std::endl;
    std::cout << x << " + " << y << " = " << Calculator::add(x, y) << std::endl;
    std::cout << x << " - " << y << " = " << Calculator::subtract(x, y) << std::endl;
    std::cout << x << " * " << y << " = " << Calculator::multiply(x, y) << std::endl;

    try {
        std::cout << x << " / " << y << " = " << Calculator::divide(x, y) << std::endl;
    } catch (const std::exception& e) {
        Logger::error(e.what());
    }

    // Использование динамической библиотеки (Logger)
    Logger::warn("This is a warning message");
    std::cout << "Logger version: " << Logger::getVersion() << std::endl;

    Logger::log("Application finished");
    return 0;
}