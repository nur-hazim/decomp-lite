#include <stdint.h>

extern double g_time_scale;

void convert_seconds_to_hms(double total_seconds, int *hours, int *minutes, int *seconds) {
    int v = (int)(total_seconds * g_time_scale);
    
    int h = v / 3600;
    int rem = v - (h * 3600);
    int m = rem / 60;
    int s = rem % 60;

    *hours = h;
    *minutes = m;
    *seconds = s;
}
