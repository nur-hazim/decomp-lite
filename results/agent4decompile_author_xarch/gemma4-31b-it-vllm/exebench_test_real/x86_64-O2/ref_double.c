#include <stdio.h>

void ref_double(double arg, double *result)
{
    if (result != NULL) {
        *result = arg;
    }
}
