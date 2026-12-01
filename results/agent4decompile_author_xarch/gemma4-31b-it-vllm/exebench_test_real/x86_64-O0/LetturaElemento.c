#include <stdio.h>
#include <stdlib.h>

float LetturaElemento(float *matrice, int i, int j)
{
    int cols = (int)matrice[1];
    return matrice[i * cols + j];
}
