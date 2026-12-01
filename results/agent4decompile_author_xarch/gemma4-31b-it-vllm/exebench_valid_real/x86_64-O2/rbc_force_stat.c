#include <stdint.h>
#include <stddef.h>

static float g_force_stat_value = 1.0f;

void rbc_force_stat(float *pArea, float *pVolume)
{
    if (pArea == NULL || pVolume == NULL) {
        return;
    }
    
    *pArea = g_force_stat_value;
    *pVolume = g_force_stat_value;
}
