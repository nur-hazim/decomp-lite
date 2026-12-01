void sub_10f9(double *t, double *x, int *hour, double *minute, char *sign, int *minute_of_day, double *second) {
    float fhour;
    fhour = *t / 3600.0 / 12.0;
    if (fhour > 23.5) {
        fhour -= 24.0;
    }
    *hour = (int) fhour;
    *minute = (fhour - *hour) * 60.0 + 0.5;
    if (*minute >= 60.0) {
        *minute -= 60.0;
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
    *minute_of_day = (int) (*x / 3600.0 / 12.0);
    *second = (*x / 3600.0 / 12.0 - *minute_of_day) * 60.0;
}
