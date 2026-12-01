void
get_date(long day, int *year, int *month, int *day_of_month)
{
    long a, b, c, d, e, m;
    int y;

    if (day <= 0) {
        *year = 0;
        *month = 0;
        *day_of_month = 0;
        return;
    }

    a = day;
    b = 146097L / 400;
    c = 146097L % 400;
    d = 1461L / 4;
    e = 1461L % 4;
    y = (int)((a - e) / b) * 400;
    m = (int)((a - e) % b);
    if (m < 0) {
        y -= 400;
        m += 400;
    }
    y += (int)((d * m + e) / 1461L) * 4;
    m = (int)((d * m + e) % 1461L) / 31;
    *year = y + m / 12;
    *month = m % 12 + 1;
    *day_of_month = (int)((day - get_days_from_epoch(y, m, 1)) % 31) + 1;
}
