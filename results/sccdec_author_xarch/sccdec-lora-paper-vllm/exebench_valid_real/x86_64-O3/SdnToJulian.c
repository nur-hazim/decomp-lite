 void
get_time(long day_sec, int *hour, int *minute, int *second)
{
    long a, b, c, d, e, h, m, s;
    int hm;

    if (day_sec <= 0) {
        *hour = 0;
        *minute = 0;
        *second = 0;
        return;
    }
    if (day_sec >= 11935) {
        *hour = 0;
        *minute = 0;
        *second = 0;
        return;
    }
    a = day_sec + 68569;
    b = 4 * a / 146097;
    c = a - (146097 * b + 3) / 4;
    d = 40000 * (c + 1) / 1461001;
    e = c - 1461 * d / 4 + 31;
    h = 80 * e / 2447;
    m = e - 2447 * h / 80;
    s = day_sec - 86400 * h - 60 * m;
    hm = h / 10 + 3 - 12 * (h / 12);
    if (hm > 9) {
        hm -= 12;
        h++;
    }
    *hour = h;
    *minute = m;
    *second = s;
}
