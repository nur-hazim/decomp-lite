#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef unsigned long ulong;

double he_HumanEval_2_truncate_number(double param_1)
{
    double dVar1;
    
    // The decompiled code shows attempts to manipulate the bit representation of a double.
    // In the context of "truncate_number", this is typically implemented as floor() or casting to long.
    // The original decompiled logic is corrupted by Ghidra's attempt to represent floating point 
    // operations as bitwise operations on constants (DAT_...).
    // The functional equivalent of truncating a number to its integer part is:
    
    dVar1 = (double)((long)param_1);
    
    return param_1 - dVar1;
}
