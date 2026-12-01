int func0(int *arr, unsigned int size) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return i + 1;
        }
    }
    return 0;
}
