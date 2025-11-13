#include "jugadores.h"
#include "utilidades.h"
#include <iostream>

std::string nombreJugador1;
std::string nombreJugador2;


//REGISTRO DE JUGADORES
void configurarJugadores() {
    std::cout << "=====================================\n";
    std::cout << "        REGISTRO DE JUGADORES        \n";
    std::cout << "=====================================\n\n";

    // JUGADOR 1
    while (true) {
        std::cout << "Ingrese el nombre del jugador 1 (blancas): ";
        std::cin >> nombreJugador1;

        if (nombreJugador1 != "") break; // SALIR DEL BUCLE 
        std::cout << "El nombre no puede estar vacío. Inténtelo de nuevo.\n";
    }

    // JUGADOR 2
    while (true) {
        std::cout << "Ingrese el nombre del jugador 2 (negras): ";
        std::cin >> nombreJugador2;

        if (nombreJugador2 != "") break;
        std::cout << "El nombre no puede estar vacío. Inténtelo de nuevo.\n";
    }

    std::cout << "\nJugadores registrados correctamente:\n";
    std::cout << " - " << nombreJugador1 << " (blancas)\n";
    std::cout << " - " << nombreJugador2 << " (negras)\n\n";
}
