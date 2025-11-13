#include "utilidades.h"
#include <iostream>
#include <limits>

//ENTERS
void limpiarPantalla() {
    std::cout << std::string(10, '\n');
}

void pausar() {
    std::cout << "\n Presione Enter para continuar...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
}
