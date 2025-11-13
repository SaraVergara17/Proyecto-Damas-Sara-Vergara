#include "juego.h"
#include "tablero.h"
#include "movimientos.h"
#include "validaciones.h"
#include "jugadores.h"
#include "utilidades.h"
#include <iostream>
#include <string>

int turnoActual = 1;

void jugarPartida() {
    inicializarTablero();
    turnoActual = 1;
    bool juegoActivo = true;

    std::cout << "\n¡Partida iniciada! Las blancas comienzan.\n";
    pausar();

    while (juegoActivo) {
        limpiarPantalla();
        mostrarTablero();

        std::string nombreActual = (turnoActual == 1) ? nombreJugador1 : nombreJugador2;
        std::string colorActual  = (turnoActual == 1) ? "blancas" : "negras";

        std::cout << "\n===========================================\n";
        std::cout << "   TURNO DE: " << nombreActual << " (" << colorActual << ")\n";
        std::cout << "===========================================\n";
        std::cout << " Piezas → Blancas: " << contarPiezas(1)
                  << " | Negras: " << contarPiezas(2) << "\n\n";

        if (hayCapturaDisponible(turnoActual)) {
            std::cout << " ¡ATENCIÓN! Hay capturas disponibles (obligatorias)\n";
        }

        int fo, co, fd, cd;
        std::cout << "\nIngrese posición de origen (fila columna): ";
        std::cin >> fo >> co;
        if (std::cin.fail()) { std::cin.clear(); std::cin.ignore(1000, '\n'); pausar(); continue; }

        std::cout << "Ingrese posición de destino (fila columna): ";
        std::cin >> fd >> cd;
        if (std::cin.fail()) { std::cin.clear(); std::cin.ignore(1000, '\n'); pausar(); continue; }

        if (realizarMovimiento(fo, co, fd, cd, turnoActual)) {
            verificarCoronacion(fd, cd);

            // CAPTURA MULTIPLE
            if (puedeSeguirCapturando(fd, cd, turnoActual)) {
                std::cout << "\nPuedes realizar otra captura con la misma pieza.\n";
                mostrarTablero();
                pausar();
                continue; // MISMO JUGADOR, MISMO TURNO
            }

            if (verificarVictoria()) {
                juegoActivo = false;
            } else {
                turnoActual = (turnoActual == 1) ? 2 : 1; // CAMBIAR TURNO
                std::string sigNom = (turnoActual == 1) ? nombreJugador1 : nombreJugador2;
                std::string sigCol = (turnoActual == 1) ? "blancas" : "negras";
                std::cout << "\nTurno terminado. Ahora juegan las " << sigCol
                          << " (" << sigNom << ").\n";
            }
        } else {
            std::cout << "\nMovimiento inválido. Intenta de nuevo.\n";
        }

        if (juegoActivo) pausar();
    }
}








