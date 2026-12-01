 void sub_10f9(short *x, short *y, long long n, long long a) {
    long long i;
    for (i = 0; i < n - i; i++) {
        y[i] = (short) ((y[i] + (x[i] * a / 100)) < -32767 ? -32767 : (y[i] + (x[i] * a / 100)) > 32767 ? 32767 : (y[i] + (x[i] * a / 100)));
    }
}
