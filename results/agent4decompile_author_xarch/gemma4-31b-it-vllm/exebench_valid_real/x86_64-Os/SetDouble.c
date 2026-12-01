#include <stdint.h>
#include <stddef.h>

void SetDouble(double *dbl)
{
    if (dbl != NULL) {
        *dbl = 12.12;
    }
}
