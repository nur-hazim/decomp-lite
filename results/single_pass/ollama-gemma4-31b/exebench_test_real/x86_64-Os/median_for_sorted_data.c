void calculate_median(const double *data, int n, double *result) {
    double val = 0.0;
    if (n != 0) {
        int mid1 = (n - 1) / 2;
        int mid2 = n / 2;
        val = data[mid1];
        if (mid1 != mid2) {
            val += data[mid2];
            val *= 0.5;
        }
    }
    *result = val;
}
