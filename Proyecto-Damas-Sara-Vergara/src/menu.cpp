#include "menu.h"
#include"utilidades.h"
#include <iostream>

//MOSTRAR OPCIONES DE MENU
void mostrarMenu() {
    std::cout << "\n=============================================\n";
    std::cout << "           DAMAS INTERNACIONALES 10x10       \n";
    std::cout << "=============================================\n\n";
    std::cout << "  1. Iniciar nueva partida\n";
    std::cout << "  2. Ver reglas del juego\n";
    std::cout << "  3. Salir\n";
    std::cout << "\nSeleccione una opcion: ";
}


//REGLAS DE JUEGO
void mostrarReglas() {
    limpiarPantalla();

    std::cout << "=============================================\n";
    std::cout << "          REGLAS DE LAS DAMAS 10x10          \n";
    std::cout << "=============================================\n\n";

    std::cout << "* El juego se disputa en un tablero de 10x10 casillas, pero solo se juega\n";
    std::cout << "* sobre las casillas oscuras.\n";
    std::cout << "* Cada jugador inicia con 20 piezas colocadas en las primeras 4 filas.\n";
    std::cout << "* Las piezas blancas realizan el primer movimiento.\n\n";

    std::cout << "--------------------- MOVIMIENTO DE PIEZAS ---------------------\n";
    std::cout << "* Las piezas normales avanzan una casilla en diagonal.\n";
    std::cout << "* Blancas avanzan hacia arriba; negras avanzan hacia abajo.\n";
    std::cout << "* No pueden retroceder excepto al capturar.\n\n";

    std::cout << "---------------------------- DAMA -------------------------------\n";
    std::cout << "* La dama puede moverse cualquier cantidad de casillas diagonales.\n";
    std::cout << "* Puede avanzar y retroceder libremente.\n";
    std::cout << "* Captura atravesando diagonales largas.\n";
    std::cout << "* Una pieza se vuelve dama al llegar a la última fila rival.\n\n";

    std::cout << "--------------------------- CAPTURAS ----------------------------\n";
    std::cout << "* Capturar es obligatorio cuando existe la posibilidad.\n";
    std::cout << "* Se puede capturar hacia adelante o hacia atrás.\n";
    std::cout << "* Las piezas normales capturan saltando una casilla.\n";
    std::cout << "* Las damas capturan recorriendo diagonales completas.\n";
    std::cout << "* Si una pieza puede realizar múltiples saltos, debe hacerlo.\n\n";

    std::cout << "--------------------- REGLA DE MAYOR CAPTURA -------------------\n";
    std::cout << "* Si hay varias jugadas de captura, debe elegirse la que capture más piezas.\n\n";

    std::cout << "---------------------- BLOQUEO Y VICTORIA -----------------------\n";
    std::cout << "* Un jugador gana si captura todas las piezas enemigas.\n";
    std::cout << "* También gana si el rival queda sin movimientos posibles.\n\n";

    std::cout << "-------------------------- EMPATES ------------------------------\n";
    std::cout << "* Empate si ninguna pieza puede avanzar o capturar.\n";
    std::cout << "* Empate si la misma posición se repite tres veces.\n";
    std::cout << "* Empate por inactividad si ambos jugadores solo mueven damas\n";
    std::cout << "  durante muchos turnos sin capturas.\n\n";

    std::cout << "---------------------- CASILLAS VÁLIDAS --------------------------\n";
    std::cout << "* Solo se usan casillas oscuras para mover.\n";
    std::cout << "* Las casillas claras están prohibidas para mover o colocar piezas.\n\n";

    std::cout << "----------------------- FIN DE PARTIDA ---------------------------\n";
    std::cout << "* La partida termina cuando:\n";
    std::cout << "  - Un jugador no tiene piezas.\n";
    std::cout << "  - Un jugador no puede realizar movimientos.\n";
    std::cout << "  - Se declara empate.\n\n";

    pausar();
}