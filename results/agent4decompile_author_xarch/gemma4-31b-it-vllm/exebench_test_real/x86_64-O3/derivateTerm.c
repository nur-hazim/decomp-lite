#include <stdio.h>

void derivateTerm(double coef, double exp, double *coefDest, double *expDest)
{
    *coefDest = coef * exp;
    *expDest = exp - 1.0;
}
