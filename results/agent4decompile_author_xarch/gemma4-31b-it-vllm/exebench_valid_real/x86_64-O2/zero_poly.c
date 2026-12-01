#include <string.h>
#include <stdint.h>

void zero_poly(int *poly)
{
    memset(poly, 0, 20 * sizeof(int));
}
