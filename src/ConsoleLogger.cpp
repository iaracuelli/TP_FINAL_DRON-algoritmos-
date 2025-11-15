#include "ConsoleLogger.hpp"
#include <iostream>

/*
 * ConsoleLogger simple:
 * No usa fechas ni time stamps.
 */
void ConsoleLogger::log(const std::string& mensaje) {
    std::cout << "[LOG] " << mensaje << std::endl;
}
