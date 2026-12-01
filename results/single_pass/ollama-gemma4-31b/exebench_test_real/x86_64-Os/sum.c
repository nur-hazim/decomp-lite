void sum_array(int *out, int n, int *src) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        *out = sum;
        sum += src[i];
    }
    *out = sum;
}
