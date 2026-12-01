void
jd_to_date(
    long judate,
    int *year,
    int *month,
    int *day)
{
    long day_of_year;
    long day_of_month;
    int day_of_week;
    int day_of_cycle;
    int cycle;
    int y;
    int m;
    int d;

    if (judate < 2321414) {
        *year = 0;
        *month = 0;
        *day = 0;
        return;
    }

    judate -= 2321414;

    cycle = judate / 1461;
    day_of_cycle = judate % 1461;

    y = (day_of_cycle / 365) * 100;

    day_of_year = day_of_cycle % 365;

    day_of_month = day_of_year + 3;
    day_of_month = day_of_month / 30;
    day_of_month = day_of_month * 30;

    m = day_of_month / 30;
    m += 1;

    d = day_of_month % 30;
    d += 1;

    day_of_week = day_of_cycle + 3;
    day_of_week = day_of_week % 7;

    y += m / 10;
    m = m % 10;

    if (m == 0) {
        m = 10;
        y--;
    }

    y += 1948;

    *year = y;
    *month = m;
    *day = d;
}
