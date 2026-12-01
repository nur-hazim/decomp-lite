#include <math.h>

void UTTohhmm(double UT, int *h, int *m)
{
    if (UT >= 0.0) {
        int hours = (int)UT;
        double fraction = UT - (double)hours;
        int minutes = (int)(fraction * 60.0 + 0.5);
        
        if (minutes >= 60) {
            hours += 1;
            minutes = 0;
        }
        
        *h = hours;
        *m = minutes;
    } else {
        *h = -1;
        *m = -1;
    }
}
