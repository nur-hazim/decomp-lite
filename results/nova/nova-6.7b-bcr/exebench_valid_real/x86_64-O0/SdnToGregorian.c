void func0(long int year, int *d, int *m, int *y) {
    long int n, i, j, k, day, mon;
    int leap;

    while (1) {
        if (year > 0) {
            if (year <= 1582) {
                day = (int)(15 + (5 * year) / 4);
                mon = 3;
            } else {
                n = 1461 * f((year - 1) / 4) + 367 * f((year - 1) / 100) -
                    362 * f((year - 1) / 400);
                day = (int)((n + 3) % 7);
                mon = 3;
            }
            while (day > 0) {
                day = day - 7;
                year = year - 4800;
            }
            day = day + 7;
        } else {
            *d = 0;
            *m = 0;
            *y = 0;
            return;
        }
        leap = is_leap(year);
        if (leap == 1) {
            if (mon < 3) {
                day = day + 1;
                year = year - 4800;
            }
        }
    }
}
