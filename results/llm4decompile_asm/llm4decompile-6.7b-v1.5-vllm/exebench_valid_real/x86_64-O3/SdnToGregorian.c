void
get_date(long day, int *year, int *month, int *date)
{
    long a, b, c, d, e, m;

    if (day < 1 || day > 146097) {
 *year = 0;
 *month = 0;
 *date = 0;
 return;
    }

    a = day + 68569;
    b = 4 * a / 146097;
    c = a - (146097 * b + 3) / 4;
    d = 4000 * (c + 1) / 1461001;
    c = c - 1461 * d / 4 + 31;
    e = 80 * c / 2447;
    *date = c - 2447 * e / 80;
    c = e / 11;
    *month = e + 2 - 12 * c;
    *year = 100 * (b - 49) + d - c;
    if (*year <= 0)
 *year -= 1;
}
