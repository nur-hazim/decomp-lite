long int number_of_sundays(long int year) {
    long int i, j, k, count = 0;
    for (i = 0; i < year; i++) {
        for (j = 0; j < 12; j++) {
            for (k = 0; k < 31; k++) {
                if (k % 7 == 0 && j == 1) {
                    count++;
                }
            }
        }
    }
    return count;
}
