#ifndef APIDRONE_HPP
#define APIDRONE_HPP

#include "ILogger.hpp"
#include <memory>
#include <string>

/*
 * APIDrone
 * Implementación concreta del dron físico/simulado.
 * - Mantiene estado (estado, altitud, paquete).
 * - Ejecuta las acciones requeridas.
 * - Usa logger opcional para registrar eventos.
 */
class APIDrone {
private:
    std::string estado;               // "Apagado", "En Vuelo", "Aterrizado"
    int altitud;                      // metros
    bool paqueteCargado;              // true/false
    std::shared_ptr<ILogger> logger;  // logger compartido

    void registrar(const std::string& msg);

public:
    explicit APIDrone(std::shared_ptr<ILogger> loggerPtr = nullptr);

    bool despegar();
    bool aterrizar();
    bool elevar(int metros);
    bool bajar(int metros);
    bool girarDerecha();
    bool girarIzquierda();
    bool acelerar();
    bool frenar();
    bool descargarPaquete();
    std::string sacarFotoRecepcion();
    bool notificarEntrega();
    std::string obtenerEstado() const;
};

#endif // APIDRONE_HPP
