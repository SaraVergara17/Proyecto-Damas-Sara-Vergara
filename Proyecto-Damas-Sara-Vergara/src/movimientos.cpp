#include "movimientos.h"
#include "tablero.h"
#include "validaciones.h"
#include "jugadores.h"
#include <iostream>
#include <cmath>

// MOVIMIENTO SIMPLE
bool esMovimientoSimpleValido(int fo, int co, int fd, int cd, int jugador) {
    if (!posicionValida(fd, cd) || !posicionValida(fo, co)) return false;
    if (tablero[fd][cd] != vacio) return false;

    int pieza = tablero[fo][co];
    int df = fd - fo, dc = cd - co;

    if (std::abs(df) != 1 || std::abs(dc) != 1) return false;

    // DIRECCIÓN
    if (!esDama(pieza)) {
        if (jugador == 1 && df > 0) return false; // BLANCAS SUBEN
        if (jugador == 2 && df < 0) return false; // BLANCAS BAJAN
    }
    return true;
}

// CAPTURA (SALTO DOBLE)
bool esCaptura(int fo, int co, int fd, int cd, int jugador) {
    if (!posicionValida(fo, co) || !posicionValida(fd, cd)) return false;
    if (tablero[fd][cd] != vacio) return false;

    int df = fd - fo, dc = cd - co;
    if (std::abs(df) != 2 || std::abs(dc) != 2) return false;

    int fm = fo + df / 2;
    int cm = co + dc / 2;
    int piezaMedio = tablero[fm][cm];

    if (piezaMedio == vacio) return false;
    if (esPiezaDelJugador(piezaMedio, jugador)) return false;

    return true;
}

// EJECUTA EL MOVIMIENTO
bool realizarMovimiento(int fo, int co, int fd, int cd, int jugador) {
    if (!posicionValida(fo, co) || !posicionValida(fd, cd)) {
        std::cout << "Error: posición fuera del tablero.\n"; return false;
    }
    if (!esPiezaDelJugador(tablero[fo][co], jugador)) {
        std::cout << "Error: no hay pieza propia en el origen.\n"; return false;
    }

    bool hayCap = hayCapturaDisponible(jugador);
    bool movCap = esCaptura(fo, co, fd, cd, jugador);

    if (hayCap && !movCap) {
        std::cout << "Error: debe realizar una captura cuando sea posible.\n";
        return false;
    }

    int pieza = tablero[fo][co];

    if (movCap) {
        int fm = (fo + fd) / 2;
        int cm = (co + cd) / 2;

        tablero[fd][cd] = pieza;
        tablero[fo][co] = vacio;
        tablero[fm][cm] = vacio;

        std::cout << "¡Captura realizada!\n";
        return true;
    }

    if (esMovimientoSimpleValido(fo, co, fd, cd, jugador)) {
        tablero[fd][cd] = pieza;
        tablero[fo][co] = vacio;
        return true;
    }

    std::cout << "Error: movimiento inválido.\n";
    return false;
}

// CORONACIÓN
void verificarCoronacion(int fila, int col) {
    if (fila == 0 && tablero[fila][col] == blanca) {
        tablero[fila][col] = dama_blanca;
        std::cout << "¡Pieza coronada como dama!\n";
    }
    if (fila == size - 1 && tablero[fila][col] == negra) {
        tablero[fila][col] = dama_negra;
        std::cout << "¡Pieza coronada como dama!\n";
    }
}

// VICTRIA (PIEZA O POR BLOQUEO)
bool verificarVictoria() {
    int pb = contarPiezas(1);
    int pn = contarPiezas(2);

    if (pb == 0) { std::cout << "\n¡" << nombreJugador2 << " (negras) ha ganado!\n"; return true; }
    if (pn == 0) { std::cout << "\n¡" << nombreJugador1 << " (blancas) ha ganado!\n"; return true; }

    // BLOQUEO
    if (!tieneMovimientosDisponibles(1)) {
        std::cout << "\n¡" << nombreJugador2 << " (negras) ha ganado por bloqueo!\n"; return true;
    }
    if (!tieneMovimientosDisponibles(2)) {
        std::cout << "\n¡" << nombreJugador1 << " (blancas) ha ganado por bloqueo!\n"; return true;
    }
    return false;
}

// PARA CAPTURA MULTIPLE
bool puedeSeguirCapturando(int fila, int col, int jugador) {
    int D[4][2] = { {-2,-2}, {-2,2}, {2,-2}, {2,2} };
    for (int i = 0; i < 4; ++i) {
        int fd = fila + D[i][0], cd = col + D[i][1];
        if (posicionValida(fd, cd) && esCaptura(fila, col, fd, cd, jugador))
            return true;
    }
    return false;
}



