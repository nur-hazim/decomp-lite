 void sub_10f9(double *t, double *x, int *hour, double *minute, char *sign, int *hour1, double *minute1) {
    float fhour;
    fhour = (float) (*t / 3600.0 / 10.0);
    if (fhour > 9)
        fhour -= 10;
    *hour = (int) fhour;
    *minute = (*t / 60.0 - fhour * 10.0) * 100.0 + 0.5;
    if (*minute >= 60.0) {
        *minute -= 60.0;
        (*hour)++;
    }
    if (*hour >= 24)
        *hour -= 24;
    if (*x < 0.0) {
        *sign = '-';
        *x = -(*x);
    } else
        *sign = '+';
    *hour1 = (int) (*x / 3600.0);
    *minute1 = (*x / 60.0 - *hour1) * 100.0;
}
