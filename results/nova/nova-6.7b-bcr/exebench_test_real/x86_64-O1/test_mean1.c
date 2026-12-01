void func0(double avg[2], const double array[], int n) {
    double sum1 = 0, sum2 = 0;
    for (int i = 0; i < 2 * n; i += 2) {
        sum1 += array[i];
        sum2 += array[i + 1];
    }
    avg[0] = sum1 / n;
    avg[1] = sum2 / n;
}
