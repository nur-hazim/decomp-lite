#include <stdio.h>
#include <stdlib.h>

void ScrivereElemento(float *matrice, int i, int j, float valore)
{
    /* 
       The decompiled code suggests the matrix is stored as a structure 
       where the first element (or a header) contains the number of columns.
       However, based on the function signature provided:
       void ScrivereElemento(float *matrice, int i, int j, float valore)
       and the logic of 2D array indexing in C (row-major):
       index = i * num_cols + j.
       
       In many academic exercises of this type, the 'matrice' pointer 
       actually points to a structure where the first float is the 
       number of columns (N), followed by the data.
    */
    
    int num_cols = (int)matrice[0];
    // The data starts at matrice + 1.
    // Indexing: (matrice + 1) + (i * num_cols + j)
    matrice[1 + (i * num_cols + j)] = valore;
}
