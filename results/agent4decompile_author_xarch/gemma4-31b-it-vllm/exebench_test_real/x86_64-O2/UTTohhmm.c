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
    double fraction = UT - (double)hours;
    
    // Use round() or add 0.5 to handle floating point precision issues 
    // common in decompiled code where (int)(val * 60.0) might be 59.999999
    int minutes = (int)(fraction * 60.0 + 0.5);

    if (minutes >= 60) {
        hours += 1;
        minutes -= 60;
    }

    *h = hours;
    *m = minutes;
}
