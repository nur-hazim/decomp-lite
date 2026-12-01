#include <stdio.h>
#include <stdlib.h>

void ScrivereElemento(float *matrice, int i, int j, float valore)
{
    int cols = (int)matrice[1];
    matrice[cols * i + j] = valore;
}
