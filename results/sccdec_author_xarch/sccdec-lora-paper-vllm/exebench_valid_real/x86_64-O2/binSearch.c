 int sub_1160(int *array, int size, int value, int *count) {
    int low = 0;
    int high = size - 1;
    int mid;
    (*count)++;
    while (low <= high) {
        mid = (low + high) / 2;
        (*count)++;
        if (array[mid] == value) {
            return mid;
        } else if (array[mid] > value) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return -1;
}
