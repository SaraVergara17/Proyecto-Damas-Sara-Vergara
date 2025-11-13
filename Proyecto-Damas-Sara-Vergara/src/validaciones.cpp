#include "validaciones.h"
#include "movimientos.h"
#include <iostream>
#include <cmath>

//VALIDACIONES EN POSICIÓN
bool posicionValida(int fila, int col) {
    return fila >= 0 && fila < size && col >= 0 && col < size;
}

bool esPiezaDelJugador(int pieza, int jugador) {
    if (jugador == 1) return (pieza == blanca || pieza == dama_blanca);
    return (pieza == negra || pieza == dama_negra);
}

bool esDama(int pieza) {
    return (pieza == dama_blanca || pieza == dama_negra);
}

// CAPTURAS
bool hayCapturaSimple(int fila, int col, int jugador) {
    int pieza = tablero[fila][col];
    if (pieza == vacio) return false;

    // PARA PIEZAS NORMALES 
    int D[4][2] = { {-2,-2}, {-2,2}, {2,-2}, {2,2} };
    for (int i = 0; i < 4; ++i) {
        int fd = fila + D[i][0];
        int cd = col + D[i][1];
        if (!posicionValida(fd, cd)) continue;
        if (esCaptura(fila, col, fd, cd, jugador)) return true;
    }
    return false;
}

// CAPTURAS DISPONIBLES 
bool hayCapturaDisponible(int jugador) {
    for (int f = 0; f < size; ++f)
        for (int c = 0; c < size; ++c)
            if (esPiezaDelJugador(tablero[f][c], jugador) && hayCapturaSimple(f, c, jugador))
                return true;
    return false;
}

// MOVOMIENTOS DISPONIBLES 
bool tieneMovimientosDisponibles(int jugador) {
    for (int f = 0; f < size; ++f) {
        for (int c = 0; c < size; ++c) {
            if (!esPiezaDelJugador(tablero[f][c], jugador)) continue;

            // MOVIMIENTOS SIMPLES
            int M[4][2] = { {-1,-1}, {-1,1}, {1,-1}, {1,1} };
            for (int i = 0; i < 4; ++i) {
                int nf = f + M[i][0], nc = c + M[i][1];
                if (posicionValida(nf, nc) && tablero[nf][nc] == vacio) return true;
            }

            // CAPTURA
            if (hayCapturaSimple(f, c, jugador)) return true;
        }
    }
    return false;
}




