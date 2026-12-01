void func0(int year, int month, int day, int *julian) {
    int i, s;

    if (month <= 2) {
        year -= 1;
        month += 12;
    } else {
        month += 1;
    }

    i = year / 100;
    s = i / 4;

    *julian = (2 - s + i + (int)(365.25 * year) + (int)(30.600 * month) + day -
               364);
}
