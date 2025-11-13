#include "tablero.h"
#include <iostream>


    const int vacio = 0;
    const int blanca=1;
    const int negra=2;
    const int dama_blanca=3;
    const int dama_negra=4;
    int tablero [size][size];

    //INICIALIZAR TABLERO

    void inicializarTablero(){
        for (int i=0;i<size;i++){
            for (int j=0;j<size;j++){
                tablero[i][j]=vacio;
            }
        }

    //FICHAS NEGRAS (FILAS 0-3)   
        for (int i=0;i<4;i++){
            for (int j=0;j<size;j++){
                if ((i+j)% 2==1){
                    tablero [i][j] = negra;
                }
            }
        }

    //FICHAS BLANCAS (6-9)

        for (int i=6;i<size;i++){
            for (int j=0;j<size;j++){
                 if ((i+j)% 2==1){
                    tablero [i][j] = blanca;
                 }
            }
        }
    }

    //MOSTRAR TABLERO

void mostrarTablero() {
    std::cout << "\n==============================================\n";
    std::cout << "           JUEGO DE DAMAS INTERNACIONALES     \n";
    std::cout << "==============================================\n\n";

    // Encabezado de columnas
    std::cout << "      ";
    for (int j = 0; j < size; j++) std::cout << j << "   ";
    std::cout << "\n";
    std::cout << "    +---+---+---+---+---+---+---+---+---+---+\n";

    // Tablero
    for (int i = 0; i < size; i++) {
        std::cout << " " << i << " |";
        for (int j = 0; j < size; j++) {
            bool casillaOscura = (i + j) % 2 == 1;

            if (!casillaOscura) {
                std::cout << "###|"; // Casilla clara (no jugable)
                continue;
            }

            switch (tablero[i][j]) {
                case blanca:       std::cout << " o |"; break;  // ficha blanca
                case negra:        std::cout << " x |"; break;  // ficha negra
                case dama_blanca:  std::cout << " O |"; break;  // dama blanca
                case dama_negra:   std::cout << " X |"; break;  // dama negra
                default:           std::cout << "   |"; break;  // vacía
            }
        }
        std::cout << "\n    +---+---+---+---+---+---+---+---+---+---+\n";
    }

    // ESPECIFICACIONES
    std::cout << "\nEspecificaciones:\n";
    std::cout << "  o = Ficha blanca\n";
    std::cout << "  x = Ficha negra\n";
    std::cout << "  O = Dama blanca\n";
    std::cout << "  X = Dama negra\n";
    std::cout << "  ### = Casilla no jugable\n";
}

//TOTALIDAD DE PIEZAS Y CONTADOR 
int contarPiezas(int jugador) {
    int contador = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (jugador == 1 && (tablero[i][j] == blanca || tablero[i][j] == dama_blanca))
                contador++;
            if (jugador == 2 && (tablero[i][j] == negra || tablero[i][j] == dama_negra))
                contador++;
        }
    }
    return contador;
}


    
