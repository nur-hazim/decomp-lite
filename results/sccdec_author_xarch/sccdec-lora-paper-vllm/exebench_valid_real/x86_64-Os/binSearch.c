 int sub_112c(int *a, int n, int x, int *count) {
    int low = 0;
    int high = n - 1;
    int mid;
    while (low <= high) {
        mid = (low + high) / 2;
        (*count)++;
        if (a[mid] == x)
            return mid;
        else if (a[mid] > x)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
