#include <stdio.h>

void convert_minutes_to_min_sec(int *out_min, int *out_sec, double total_minutes) {
    if (total_minutes < 0.0) {
        *out_min = -1;
        *out_sec = -1;
    } else {
        int minutes = (int)total_minutes;
        *out_min = minutes;

        double fractional_part = total_minutes - (double)minutes;
        // The constants 60.0 and 0.0 are inferred from the logic of time conversion
        // and the subsequent check for *out_sec == 60.
        int seconds = (int)(fractional_part * 60.0);
        *out_sec = seconds;

        if (*out_sec == 60) {
            (*out_min)++;
            *out_sec = 0;
        }
    }
}
