unsigned long long sum_even_indexed(unsigned long long *arr, size_t len) {
    unsigned long long sum = 0;
    for (size_t i = 1; i < len; i += 2) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }
    return sum;
}
