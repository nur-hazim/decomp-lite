 long int count_sundays(long int year) {
    long int i, day = 1, sundays = 0;
    for (i = 0; i < year; i++) {
        if (i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)) {
            day = (day + 366) % 7;
            if (day == 0) {
                sundays++;
            }
        } else {
            day = (day + 365) % 7;
            if (day == 0) {
                sundays++;
            }
        }
    }
    return sundays;
}
