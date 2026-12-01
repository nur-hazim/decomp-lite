int func0(int *arr, int size, int key, int *count) {
    int mid = (size - 1) / 2;
    int start = 0;
    int end = size - 1;

    while (start <= end) {
        (*count)++;
        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
        mid = (start + end) / 2;
    }
    return -1;
}
