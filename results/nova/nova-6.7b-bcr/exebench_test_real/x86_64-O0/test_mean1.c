void func0(double *avg, double *data, int num) {
    double sum1 = 0.0, sum2 = 0.0;
    int i;

    for (i = 0; i < num * 2; i += 2) {
        sum1 += data[i];
        sum2 += data[i + 1];
    }
    avg[0] = sum1 / num;
    avg[1] = sum2 / num;
}
