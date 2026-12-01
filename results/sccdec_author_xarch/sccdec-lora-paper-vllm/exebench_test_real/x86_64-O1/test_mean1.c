 void sub_112e(double *ret, double *arr, int n) {
    int i;
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (i = 0; i < 2 * n; i += 2) {
        sum1 += arr[i];
        sum2 += arr[i + 1];
    }
    ret[0] = sum1 / n;
    ret[1] = sum2 / n;
}
