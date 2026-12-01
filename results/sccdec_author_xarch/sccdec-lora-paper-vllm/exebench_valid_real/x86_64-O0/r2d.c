 void sub_10f9(double *t, double *x, int *hour, double *minute, char *sign_hour, int *sign_minute, double *second, double *sign_second) {
    char sign_hour_ = '-';
    char sign_minute_ = '+';
    float scale = 60.0;
    float temp;
    int temp_int;
    float temp2;
    temp = *t / scale / 60.0;
    while (temp > 23.0)
        temp -= 24.0;
    temp_int = (int) temp;
    *hour = temp_int;
    *minute = (temp - temp_int) * 60.0;
    *minute += 0.5;
    if (*minute >= 60.0) {
        *minute -= 60.0;
        (*hour)++;
    }
    if (*hour >= 24)
        *hour -= 24;
    if (*x < 0.0) {
        *sign_hour = sign_hour_;
        *x = -(*x);
    } else
        *sign_hour = sign_minute_;
    temp2 = *x / scale;
    *sign_minute = (int) temp2;
    *sign_second = (temp2 - *sign_minute) * 60.0;
}
