int replace_first_zero(int *arr, int size) {
    for (long i = 0; i < size; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return (int)(i + 1);
        }
    }
    return 0;
}
