#ifndef TABLERO_H
#define TABLERO_H

const int size=10;
extern int tablero [size][size];
extern const int vacio, blanca, negra, dama_blanca, dama_negra;


void inicializarTablero();
void mostrarTablero();
int contarPiezas(int jugador);

#endif