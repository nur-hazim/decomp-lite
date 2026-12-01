int func0(int *arr, int size, int target, int *count) {
    int low = 0, high = size - 1, mid = 0;
    while (low <= high) {
        (*count)++;
        mid = (low + high) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] > target)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
