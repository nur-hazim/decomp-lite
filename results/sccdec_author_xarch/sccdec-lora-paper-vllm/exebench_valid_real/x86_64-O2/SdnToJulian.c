 void
get_time(long day, int *hour, int *minute, int *second)
{
    long days_since_epoch;
    long days_in_month;
    int leap_year;
    int y;
    int m;
    int d;
    int h;
    int min;
    int s;

    if (day <= 0) {
        *hour = 0;
        *minute = 0;
        *second = 0;
        return;
    }

    days_since_epoch = day + 7194249;
    if (days_since_epoch < 0 || days_since_epoch > 29219599) {
        *hour = 0;
        *minute = 0;
        *second = 0;
        return;
    }

    y = 1970;
    leap_year = 0;
    while (1) {
        days_in_month = get_days_in_month(y, leap_year);
        if (days_since_epoch < days_in_month)
            break;
        days_since_epoch -= days_in_month;
        y++;
        leap_year = is_leap_year(y);
    }
    m = 1;
    while (1) {
        days_in_month = get_days_in_month(y, leap_year);
        if (days_since_epoch < days_in_month)
            break;
        days_since_epoch -= days_in_month;
        m++;
    }
    d = days_since_epoch + 1;

    days_since_epoch = (y - 1970) * 365 + d;
    if (is_leap_year(y))
        days_since_epoch++;
    h = (days_since_epoch * 24 + 12) / 1461;
    min = (days_since_epoch * 24 + 12) % 1461 * 4 % 1440 / 60;
    s = (days_since_epoch * 24 + 12) % 1461 * 4 % 1440 % 60 * 10 / 60;
    if (s == 0)
        s = 1;
    if (h >= 24) {
        h -= 24;
        if (--m < 1) {
            m = 12;
            y--;
        }
    }
    *hour = h;
    *minute = min;
    *second = s;
}
