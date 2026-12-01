#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <stdint.h>

typedef uint64_t ulong;

double he_HumanEval_2_truncate_number(double param_1)
{
    double dVar1;
    
    // The decompiled code is attempting to perform bitwise operations on a double,
    // which is typical for implementing a truncation or floor function.
    // In C, the standard way to truncate a number to an integer is using trunc() or casting.
    // Based on the function name "truncate_number", it likely returns the fractional part.
    
    dVar1 = floor(param_1);
    return param_1 - dVar1;
}
