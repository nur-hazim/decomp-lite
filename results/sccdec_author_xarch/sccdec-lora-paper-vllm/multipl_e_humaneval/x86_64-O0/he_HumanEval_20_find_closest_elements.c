 struct minmax sub_10f9(struct minmax x) {
    size_t i;
    size_t j;
    size_t n = x.n;
    double min = 0;
    double max = 0;
    double diff;
    double min_diff = DBL_MAX;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            double a = x.data[i];
            double b = x.data[j];
            diff = fabs(a - b);
            if (min_diff < 0 || diff < min_diff) {
                min_diff = diff;
                if (a < b) {
                    min = a;
                    max = b;
                } else {
                    min = b;
                    max = a;
                }
            }
        }
    }
    struct minmax result;
    result.min = min;
    result.max = max;
    return result;
}
