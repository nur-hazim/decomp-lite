#include <stdio.h>

void split_minutes(double total_minutes, int *out_min, int *out_sec) {
    if (total_minutes < 0.0) {
        *out_min = -1;
        *out_sec = -1;
        return;
    }

    int min = (int)total_minutes;
    double fractional_part = total_minutes - (double)min;
    
    // The binary performs: (fractional_part * 60.0) + 0.5 and truncates to int
    // This is a common way to implement rounding for positive numbers.
    int sec = (int)(fractional_part * 60.0 + 0.5);

    *out_min = min;
    *out_sec = sec;

    if (sec == 60) {
        (*out_min)++;
        *out_sec = 0;
    }
}
