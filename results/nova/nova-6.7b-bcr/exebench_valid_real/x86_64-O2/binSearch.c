int func0(int *arr, int n, int x, int *count) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        (*count)++;
        if (arr[mid] == x)
            return mid;
        if (arr[mid] > x)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
