 long long int max_human(long long int *arr, long long int n) {
    long long int i, max = arr[0];
    for (i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
