#include "DroneInterface.hpp"
#include <iostream>
#include <limits>

DroneInterface::DroneInterface(std::unique_ptr<DroneController> ctrl)
    : controlador(std::move(ctrl)) {}

void DroneInterface::mostrarMenu() const {
    std::cout << "------------------------------------------------\n";
    std::cout << "              Piloteemos tu Dron                \n";
    std::cout << "------------------------------------------------\n";
    std::cout << " [1] Despegar\n";
    std::cout << " [2] Acelerar\n";
    std::cout << " [3] Frenar\n";
    std::cout << " [4] Elevar (+1m)\n";
    std::cout << " [5] Bajar (-1m)\n";
    std::cout << " [6] Girar Derecha\n";
    std::cout << " [7] Girar Izquierda\n";
    std::cout << " [8] Descargar paquete\n";
    std::cout << " [9] Notificar entrega (con foto)\n";
    std::cout << " [10] Ver estado\n";
    std::cout << " [0] Salir\n";
    std::cout << "------------------------------------------------\n";
    std::cout << "Seleccione una opcion: ";
}

void DroneInterface::iniciar() {
    bool menu = true;

    while (menu) {
        mostrarMenu();
        int op;
        std::cin >> op;

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (op) {
            case 1: controlador->enviarAccion("despegar"); break;
            case 2: controlador->enviarAccion("acelerar"); break;
            case 3: controlador->enviarAccion("frenar"); break;
            case 4: controlador->procesarComando("elevar 1"); break;
            case 5: controlador->procesarComando("bajar 1"); break;
            case 6: controlador->enviarAccion("girarderecha"); break;
            case 7: controlador->enviarAccion("girarizquierda"); break;
            case 8: controlador->procesarComando("descargar"); break;
            case 9: controlador->procesarComando("descargar"); break;
            case 10: controlador->procesarComando("estado"); break;

            case 0:
                std::cout << "Saliendo del sistema...\n";
                menu = false;
                break;

            default:
                std::cout << "Opcion invalida.\n";
                break;
        }

        std::cout << "\n";
    }
}
