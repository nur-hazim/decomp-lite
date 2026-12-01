int binary_search(int *arr, int len, int key, int *count)
{
    int low, high, mid;

    low = 0;
    high = len - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        *count += 1;
        if (key == arr[mid])
            return mid;
        if (key > arr[mid])
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
