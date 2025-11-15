#include "APIDrone.hpp"
#include <iostream>
#include <ctime>

APIDrone::APIDrone(std::shared_ptr<ILogger> loggerPtr)
    : estado("Apagado"), altitud(0), paqueteCargado(true), logger(loggerPtr) {
    registrar("APIDrone creado.");
}

void APIDrone::registrar(const std::string& msg) {
    if (logger) logger->log(msg);
}

bool APIDrone::despegar() {
    if (estado == "Apagado" || estado == "Aterrizado") {
        estado = "En Vuelo";
        altitud = 1;
        registrar("Dron despegó (altitud 1m).");
        std::cout << "APIDrone: Despegando... Altitud: 1m\n";
        return true;
    }
    std::cout << "APIDrone: No puede despegar. Estado: " << estado << "\n";
    return false;
}

bool APIDrone::aterrizar() {
    altitud = 0;
    estado = "Aterrizado";
    registrar("Dron aterrizó.");
    std::cout << "APIDrone: Aterrizado con éxito.\n";
    return true;
}

bool APIDrone::elevar(int metros) {
    if (estado != "En Vuelo") {
        std::cout << "APIDrone: No puede elevar. No está en vuelo.\n";
        return false;
    }
    altitud += metros;
    registrar("Dron se elevó " + std::to_string(metros) + " metros.");
    std::cout << "APIDrone: Elevando " << metros << "m. Altitud: " << altitud << "m\n";
    return true;
}

bool APIDrone::bajar(int metros) {
    if (estado != "En Vuelo") {
        std::cout << "APIDrone: No puede bajar. No está en vuelo.\n";
        return false;
    }
    if (altitud - metros < 0) {
        std::cout << "APIDrone: No puede bajar más.\n";
        return false;
    }
    altitud -= metros;
    registrar("Dron bajó " + std::to_string(metros) + " metros.");
    std::cout << "APIDrone: Bajando " << metros << "m. Altitud: " << altitud << "m\n";
    return true;
}

bool APIDrone::girarDerecha() {
    registrar("Giro derecha.");
    std::cout << "APIDrone: Girando a la derecha.\n";
    return true;
}

bool APIDrone::girarIzquierda() {
    registrar("Giro izquierda.");
    std::cout << "APIDrone: Girando a la izquierda.\n";
    return true;
}

bool APIDrone::acelerar() {
    registrar("Acelerando.");
    std::cout << "APIDrone: Acelerando.\n";
    return true;
}

bool APIDrone::frenar() {
    registrar("Frenando.");
    std::cout << "APIDrone: Frenando.\n";
    return true;
}

bool APIDrone::descargarPaquete() {
    if (!paqueteCargado) {
        std::cout << "APIDrone: No hay paquete.\n";
        return false;
    }
    if (altitud > 5) {
        std::cout << "APIDrone: Muy alto para descargar.\n";
        return false;
    }
    paqueteCargado = false;
    registrar("Paquete descargado.");
    std::cout << "APIDrone: Paquete descargado.\n";
    return true;
}

std::string APIDrone::sacarFotoRecepcion() {
    std::string foto = "Foto_" + std::to_string(std::time(nullptr)) + ".jpg";
    registrar("Foto tomada: " + foto);
    std::cout << "APIDrone: Foto tomada: " << foto << "\n";
    return foto;
}

bool APIDrone::notificarEntrega() {
    registrar("Entrega notificada.");
    std::cout << "APIDrone: Entrega notificada.\n";
    return true;
}

std::string APIDrone::obtenerEstado() const {
    return "Estado: " + estado +
           " | Altitud: " + std::to_string(altitud) +
           " | Paquete: " + (paqueteCargado ? "SI" : "NO");
}
