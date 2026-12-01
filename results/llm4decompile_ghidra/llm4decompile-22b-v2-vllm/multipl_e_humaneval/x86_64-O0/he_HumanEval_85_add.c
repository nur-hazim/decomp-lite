long long sum_even_indexed(long long arr[], size_t arr_len) {
    long long sum = 0;
    for (size_t i = 1; i < arr_len; i += 2) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }
    return sum;
}
