void sum_array(int *result, int n, const int *arr) {
    *result = 0;
    if (n > 0) {
        for (int i = 0; i < n; i++) {
            *result += arr[i];
        }
    }
}
