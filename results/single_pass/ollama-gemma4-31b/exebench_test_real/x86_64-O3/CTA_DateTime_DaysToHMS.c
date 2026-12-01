#include <stdint.h>

extern double C1_CONSTANT;

void calculate_time_components(int *hours, int *minutes, int *seconds, double total_seconds_double) {
    int total_seconds = (int)(total_seconds_double * C1_CONSTANT);
    
    int h = total_seconds / 3600;
    int rem_h = total_seconds % 3600;
    
    int m = rem_h / 60;
    int s = rem_h % 60;

    *hours = h;
    *minutes = m;
    *seconds = s;
}
