#include <stdio.h>
#include <math.h>

void UTTohhmm(double UT, int *h, int *m)
{
    if (UT < 0.0) {
        *h = -1;
        *m = -1;
        return;
    }

    int hours = (int)UT;
    double fractional_hour = UT - (double)hours;
    
    // Use round() or add 0.5 to handle floating point precision issues 
    // common in decompiled code that results in off-by-one errors.
    int minutes = (int)(fractional_hour * 60.0 + 0.5);

    if (minutes >= 60) {
        hours += 1;
        minutes -= 60;
    }

    *h = hours;
    *m = minutes;
}
