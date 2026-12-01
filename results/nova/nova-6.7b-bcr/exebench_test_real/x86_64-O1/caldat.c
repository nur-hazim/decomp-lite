void func0(long long int days, int *m, int *d, int *y) {
    long long int year, month, day;
    long long int leap = 0;
    if (days >= 2299161) {
        year = (days - 1867216) / 36524.25;
        leap = (1 + year) * 365 + (year - 1) / 4;
        days -= leap;
        year++;
    }
    month = (days - 1524) / 3060;
    day = days - (3060 * month + 1524);
    day = (day - 1) / 10;
    if (day < 0) {
        day += 30;
        month--;
    }
    if (month > 12) {
        month -= 12;
        year++;
    }
    if (month < 1) {
        month += 12;
        year--;
    }
    *d = day;
    *m = month;
    *y = year;
}
