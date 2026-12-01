void func0(int year, int month, int day, int *julian) {
    int i, s;

    if (month <= 2) {
        year -= 1;
        month += 12;
    } else {
        month += 2;
    }

    i = year / 100;
    s = i / 4;

    *julian = (year + (365 * (year + 3) / 100) + (171 * (month + 2) / 12) + s -
               36466);

    if (*julian < 0) {
        *julian = *julian - 1;
    }
}
