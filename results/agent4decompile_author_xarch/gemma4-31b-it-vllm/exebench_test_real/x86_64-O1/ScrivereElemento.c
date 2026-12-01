#include <stdio.h>
#include <stdlib.h>

void ScrivereElemento(float *matrice, int i, int j, float valore) {
    int num_cols = (int)matrice[0];
    matrice[1 + (i * num_cols + j)] = valore;
}
