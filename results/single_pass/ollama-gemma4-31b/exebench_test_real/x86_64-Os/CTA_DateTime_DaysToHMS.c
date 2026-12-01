#include <stdint.h>

extern double time_scale;

void convert_time(double seconds, int *hours, int *minutes, int *seconds_out) {
    int total_seconds = (int)(seconds * time_scale);
    
    *hours = total_seconds / 3600;
    int remaining_seconds = total_seconds % 3600;
    
    *minutes = remaining_seconds / 60;
    *seconds_out = remaining_seconds % 60;
}
