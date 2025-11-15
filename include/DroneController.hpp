#ifndef DRONECONTROLLER_HPP
#define DRONECONTROLLER_HPP

#include "APIDrone.hpp"
#include "ILogger.hpp"
#include <memory>
#include <string>

/*
 * DroneController
 * Interpreta acciones y las envía al dron.
 */
class DroneController {
private:
    std::unique_ptr<APIDrone> api;
    std::shared_ptr<ILogger> logger;

public:
    DroneController(std::unique_ptr<APIDrone> apiPtr,
                    std::shared_ptr<ILogger> loggerPtr);

    void enviarAccion(const std::string& accion);
    void procesarComando(const std::string& comando);
};

#endif // DRONECONTROLLER_HPP
