#include <stdio.h>

void convert_seconds(double total_seconds, int *minutes, int *seconds) {
    if (total_seconds < 0.0) {
        *minutes = -1;
        *seconds = -1;
        return;
    }

    int min = (int)total_seconds;
    double fractional_part = total_seconds - (double)min;
    
    // The constants are inferred from the context of time conversion 
    // and the comparison with 60. C1=60.0, C2 is likely a rounding offset like 0.5.
    int sec = (int)(fractional_part * 60.0 + 0.5);

    *minutes = min;
    *seconds = sec;

    if (sec == 60) {
        (*minutes)++;
        *seconds = 0;
    }
}
