#include <iostream>
#include "BrazoRobotico.h"

int main() {
    // Crear instancia en coordenadas (0, 0, 0) y sin objeto
    BrazoRobotico brazo(0.0, 0.0, 0.0, false);

    std::cout << "--- Iniciando Robot ---" << std::endl;
    
    // Mover el brazo
    brazo.mover(10.5, 20.0, 5.0);

    // Coger un objeto
    brazo.coger();

    // Moverse con el objeto
    brazo.mover(0.0, 0.0, 10.0);

    // Soltarlo
    brazo.soltar();

    return 0;
}
