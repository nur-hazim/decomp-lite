int func0(int *arr, int n, int x, int *count) {
    int low = 0, high = n - 1;
    while (low <= high) {
        (*count)++;
        int mid = (low + high) / 2;
        if (arr[mid] == x)
            return mid;
        if (arr[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
