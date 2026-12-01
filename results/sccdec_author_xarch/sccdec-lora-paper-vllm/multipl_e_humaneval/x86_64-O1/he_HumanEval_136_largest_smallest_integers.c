 struct Assistant sub_10f9(long *x, long n) {
    long i;
    long min;
    long max;
    long min_neg;
    long max_neg;
    struct Assistant ret;
    min = 0;
    max = 0;
    min_neg = 0;
    max_neg = 0;
    for (i = 0; i < n; i++) {
        if (x[i] < 0) {
            if (x[i] < min_neg) {
                min_neg = x[i];
            }
            if (max_neg == 0) {
                max_neg = 1;
            }
        } else if (x[i] > 0) {
            if (x[i] > max) {
                max = x[i];
            }
            if (min == 0) {
                min = 1;
            }
        }
    }
    ret.min = min;
    ret.max = max;
    ret.min_neg = min_neg;
    ret.max_neg = max_neg;
    return ret;
}
