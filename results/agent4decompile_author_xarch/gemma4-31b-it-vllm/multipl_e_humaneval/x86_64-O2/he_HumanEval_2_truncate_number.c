#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

typedef unsigned long ulong;

double he_HumanEval_2_truncate_number(double param_1)
{
    double dVar1;
    
    // The decompiled code shows an attempt to perform bitwise operations on a double,
    // which is typical of a decompiler misinterpreting a call to floor() or a 
    // custom truncation implementation for floating point numbers.
    // In the context of HumanEval/2 (truncate_number), the goal is to truncate 
    // a number to a certain precision or simply remove the decimal part.
    // Given the return (param_1 - dVar1), dVar1 is intended to be the integer part.
    
    dVar1 = floor(param_1);
    
    // The original decompiled logic was likely a low-level implementation of floor/trunc.
    // To maintain functional equivalence to the intended HumanEval task:
    return param_1 - dVar1;
}
