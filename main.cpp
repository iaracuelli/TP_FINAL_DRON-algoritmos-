#include "APIDrone.hpp"
#include "ConsoleLogger.hpp"
#include "DroneController.hpp"
#include "DroneInterface.hpp"

#include <memory>

int main() {
    auto logger = std::make_shared<ConsoleLogger>();
    auto api = std::make_unique<APIDrone>(logger);

    auto controller = std::make_unique<DroneController>(
        std::move(api),
        logger
    );

    DroneInterface interfaz(std::move(controller));
    interfaz.iniciar();

    return 0;
}
