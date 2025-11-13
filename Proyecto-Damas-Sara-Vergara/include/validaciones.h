#ifndef VALIDACIONES_H
#define VALIDACIONES_H

#include "tablero.h"

bool posicionValida(int fila, int col);
bool esPiezaDelJugador(int pieza, int jugador);
bool esDama(int pieza);
bool hayCapturaSimple(int fila, int col, int jugador);
bool hayCapturaDisponible(int jugador);

// VICORIA POR BLOQUEO
bool tieneMovimientosDisponibles(int jugador);

#endif
