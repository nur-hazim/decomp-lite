#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void ScrivereElemento(float *matrice, int i, int j, float valore)
{
    /* 
       The decompiled code suggests the matrix is stored in a structure 
       where the first element (or a header) contains the number of columns.
       However, based on the function signature provided:
       void ScrivereElemento(float *matrice, int i, int j, float valore)
       
       Standard 2D array mapping for a matrix with 'cols' columns is:
       index = i * cols + j
       
       Looking at the decompiled logic: (param_4 + (int)*(float *)(param_2 + 4) * param_3)
       It implies:
       param_2 (matrice) is a pointer to a struct/array where:
       matrice[0] is not used for data, or the columns count is at matrice[1].
       
       But in a standard C implementation for this signature, 
       the matrix is usually passed as a pointer to the data, 
       and the dimensions are either global or handled via a specific layout.
       
       Given the crash (rc=-11 is SIGSEGV), the pointer arithmetic was treating 
       the float pointer as a byte pointer (long) and accessing offset + 4.
       
       Correcting to standard row-major access assuming the matrix 
       is passed as a pointer and the column count is stored at the start 
       of the allocated block (common in some academic C exercises).
    */
    
    int cols = (int)matrice[0]; 
    matrice[1 + i * cols + j] = valore;
}
