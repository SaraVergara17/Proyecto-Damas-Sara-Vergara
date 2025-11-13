#include "include/menu.h"
#include "jugadores.h"
#include "juego.h"
#include "utilidades.h"
#include <iostream>

int main() {

    int opcion;

    while (true) {

        limpiarPantalla();  
        mostrarMenu();      
        std::cin >> opcion;

        if (opcion == 1) {
            configurarJugadores();  
            jugarPartida();        
        }

        else if (opcion == 2) {
            mostrarReglas();       
        }

        else if (opcion == 3) {
            std::cout << "\n Gracias por jugar.\n";
            break;  
        }

        else {
            std::cout << "\n Opcion invalida.\n";
            pausar();
        }
    }

    return 0;
}
