#include <stdint.h>
#include <stddef.h>

static float g_force_stat_value = 1.0f;

void rbc_force_stat(float *pArea, float *pVolume)
{
    if (pArea != NULL) {
        *pArea = g_force_stat_value;
    }
    if (pVolume != NULL) {
        *pVolume = g_force_stat_value;
    }
}
