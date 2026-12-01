void func0(double *x, double a, double b, int *k) {
    double sum = 0;
    while (*x < a && *x > b) {
        if (*x < a) {
            while (sum < *x) {
                sum += b;
                (*k)++;
            }
            if (sum - b < *x)
                (*k)++;
            sum -= b;
        }
        if (*x > b) {
            while (sum > *x) {
                sum -= b;
                (*k)++;
            }
            if (sum + b > *x)
                (*k)++;
            sum += b;
        }
    }
}
