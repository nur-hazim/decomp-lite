 void sub_10f9(double *t, double *x, int *hour, double *minute, char *sign, int *minute_tenth, double *second) {
    float fhour;
    fhour = *t / 3600.0 / 10.0;
    if (fhour > 23.0) {
        fhour -= 24.0;
    }
    if (fhour > 12.0) {
        fhour -= 12.0;
    }
    *hour = (int) fhour;
    *minute = fhour - *hour;
    *minute *= 10.0;
    *minute += 0.5;
    if (*minute >= 10.0) {
        *minute -= 10.0;
        (*hour)++;
    }
    if (*hour >= 24) {
        *hour -= 24;
    }
    if (*x < 0.0) {
        *sign = '-';
        *x = -*x;
    } else {
        *sign = '+';
    }
    *minute_tenth = (int) (*x / 600.0);
    *second = (*x / 600.0 - *minute_tenth) * 10.0;
}
