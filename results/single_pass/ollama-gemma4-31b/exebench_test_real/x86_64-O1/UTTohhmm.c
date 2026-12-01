#include <stdio.h>

void convert_decimal_minutes(double minutes, int *out_min, int *out_sec) {
    if (minutes < 0.0) {
        *out_min = -1;
        *out_sec = -1;
        return;
    }

    int min = (int)minutes;
    *out_min = min;

    double fraction = minutes - (double)min;
    // The constants 60.0 and 0.5 are inferred from the logic of converting 
    // decimal minutes to seconds with rounding.
    int sec = (int)(fraction * 60.0 + 0.5);
    *out_sec = sec;

    if (sec == 60) {
        (*out_min)++;
        *out_sec = 0;
    }
}
