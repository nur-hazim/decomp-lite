#include <stdint.h>
#include <stddef.h>

static double DAT_00102000 = 12.12;

void SetDouble(double *dbl)
{
    if (dbl != NULL) {
        *dbl = DAT_00102000;
    }
}
