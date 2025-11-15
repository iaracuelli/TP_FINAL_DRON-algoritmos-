#ifndef DRONEINTERFACE_HPP
#define DRONEINTERFACE_HPP

#include "DroneController.hpp"
#include <memory>

class DroneInterface {
private:
    std::unique_ptr<DroneController> controlador;

public:
    explicit DroneInterface(std::unique_ptr<DroneController> ctrl);

    void mostrarMenu() const;
    void iniciar();
};

#endif // DRONEINTERFACE_HPP
