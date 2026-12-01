int sub_116e(int *array, int size, int value, int *count) {
    int low = 0;
    int high = size - 1;
    int mid = 0;

    mid = (low + high) / 2;

    while (low <= high) {
        (*count)++;
        if (array[mid] == value) {
            return mid;
        }
        if (array[mid] > value) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
        mid = (low + high) / 2;
    }

    return -1;
}
