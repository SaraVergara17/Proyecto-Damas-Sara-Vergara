#ifndef MOVIMIENTOS_H
#define MOVIMIENTOS_H

bool esMovimientoSimpleValido(int filaOrigen, int colOrigen, int filaDestino, int colDestino, int jugador);
bool esCaptura(int filaOrigen, int colOrigen, int filaDestino, int colDestino, int jugador);
bool realizarMovimiento(int filaOrigen, int colOrigen, int filaDestino, int colDestino, int jugador);
void verificarCoronacion(int fila, int col);
bool verificarVictoria();
bool puedeSeguirCapturando(int fila, int col, int jugador);
#endif