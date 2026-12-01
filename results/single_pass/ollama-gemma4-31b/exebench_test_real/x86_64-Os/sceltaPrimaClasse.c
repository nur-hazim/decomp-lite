int find_and_set_first_zero(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return i + 1;
        }
    }
    return 0;
}
