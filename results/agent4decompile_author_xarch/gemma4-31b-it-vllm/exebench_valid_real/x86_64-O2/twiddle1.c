#include <string.h>
#include <stdlib.h>
#include <stdio.h>

int twiddle1(int *xp, int *yp)
{
    xp[0] = xp[0] + 2 * yp[0];
    return xp[0];
}
