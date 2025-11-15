#ifndef ILOGGER_HPP
#define ILOGGER_HPP

#include <string>

/*
 * ILogger
 * Interfaz de logging.
 * Permite registrar mensajes sin acoplarse a una implementación específica.
 */
class ILogger {
public:
    virtual ~ILogger() = default;

    // Registra un mensaje
    virtual void log(const std::string& mensaje) = 0;
};

#endif // ILOGGER_HPP
