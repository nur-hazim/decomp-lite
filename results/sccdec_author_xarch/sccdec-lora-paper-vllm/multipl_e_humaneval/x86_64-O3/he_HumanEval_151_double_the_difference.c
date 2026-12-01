ullong sum_of_squares(double *arr, size_t size) {
    ullong sum = 0;
    for (size_t i = 0; i < size; i++) {
        if (arr[i] < 0) {
            return 0;
        }
        int x = (int) arr[i];
        if (arr[i] != (double) x || x % 2 == 0) {
            return 0;
        }
        sum += (ullong) x * (ullong) x;
    }
    return sum;
}
