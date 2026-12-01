#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void GivensApply(double c, double s, double *z_1, double *z_2)
{
    double x = *z_1;
    double y = *z_2;

    *z_1 = c * x + s * y;
    *z_2 = -s * x + c * y;
}
