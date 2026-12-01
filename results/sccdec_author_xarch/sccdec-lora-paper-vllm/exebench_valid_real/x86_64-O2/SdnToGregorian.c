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
    if (day > 2921998) {
        *year = 9999;
        *month = 12;
        *day_of_month = 31;
        return;
    }
    a = day + 68569;
    b = 4 * a / 146097;
    c = a - (146097 * b + 3) / 4;
    d = 40000 * (c + 1) / 1461001;
    c = c - 1461 * d / 4 + 31;
    e = 80 * c / 2447;
    m = c - 2447 * e / 80;
    c = e / 11;
    y = 100 * b + d - 4800 + c;
    *month = (int) m;
    *year = (int) y;
    *day_of_month = (int) (e - 12 * c + 1);
    if (*day_of_month > 31) {
        *month += 1;
        *day_of_month -= 9;
    }
    if (*month > 12) {
        *month -= 12;
        *year += 1;
    }
}
