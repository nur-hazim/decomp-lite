#include <stdio.h>
#include <stdlib.h>

void factorial(double *fact)
{
    long i;
    
    fact[0] = 1.0;
    i = 1;
    do {
        fact[i] = (double)i * fact[i - 1];
        i = i + 1;
    } while (i != 0x15);
}
