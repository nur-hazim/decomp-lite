 bool is_sorted(int64_t *arr, size_t size) {
    size_t i, count = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] > arr[(i + 1) % size]) {
            count++;
        }
    }
    return count <= 1;
}
