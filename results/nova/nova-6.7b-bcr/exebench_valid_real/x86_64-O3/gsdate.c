static void func0(int year, int mon, int day, int *ret) {
    int yy, mm, dd;

    yy = year + (mon - 14) / 12;
    mm = mon - 14 + ((mon - 14) / 12) * 12;
    dd = day - 3 + ((1461 * yy) / 4) + ((367 * mm) / 12) - ((3 * yy) / 4);

    if (dd < 364)
        dd = dd - 365;

    *ret = dd;
}
