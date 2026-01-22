#include "calculator.h"
#include "logger.h"
#include "widget.h"
#include <iostream>
#include <QApplication>

int main(int argc, char *argv[]) {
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
    const QApplication app(argc, argv);
    Widget w;
    w.show();
    app.exec();
    return 0;
}