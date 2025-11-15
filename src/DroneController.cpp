#include "DroneController.hpp"
#include <iostream>
#include <sstream>

DroneController::DroneController(std::unique_ptr<APIDrone> apiPtr,
                                 std::shared_ptr<ILogger> loggerPtr)
    : api(std::move(apiPtr)), logger(loggerPtr) {}

void DroneController::enviarAccion(const std::string& accion) {
    if (logger) logger->log("Accion enviada: " + accion);

    if (accion == "despegar") api->despegar();
    else if (accion == "aterrizar") api->aterrizar();
    else if (accion == "acelerar") api->acelerar();
    else if (accion == "frenar") api->frenar();
    else if (accion == "girarderecha") api->girarDerecha();
    else if (accion == "girarizquierda") api->girarIzquierda();
}

void DroneController::procesarComando(const std::string& comando) {
    if (logger) logger->log("Procesando comando: " + comando);

    std::stringstream ss(comando);
    std::string accion;
    ss >> accion;

    if (accion == "elevar") {
        int m;
        ss >> m;
        api->elevar(m);
    }
    else if (accion == "bajar") {
        int m;
        ss >> m;
        api->bajar(m);
    }
    else if (accion == "descargar") {
        api->descargarPaquete();
        api->sacarFotoRecepcion();
        api->notificarEntrega();
    }
    else if (accion == "estado") {
        std::cout << api->obtenerEstado() << "\n";
    }
}
