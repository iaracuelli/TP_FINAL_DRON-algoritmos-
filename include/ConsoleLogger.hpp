#ifndef CONSOLELOGGER_HPP
#define CONSOLELOGGER_HPP

#include "ILogger.hpp"
#include <string>

/*
 * ConsoleLogger (versión simplificada)
 * Imprime mensajes en consola con un prefijo [LOG].
 */
class ConsoleLogger : public ILogger {
public:
    ~ConsoleLogger() override = default;
    void log(const std::string& mensaje) override;
};

#endif // CONSOLELOGGER_HPP
