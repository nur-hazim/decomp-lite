int find_and_set_zero(int *arr, int limit) {
    for (int i = 0; i < limit; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return i + 1;
        }
    }
    return 0;
}
