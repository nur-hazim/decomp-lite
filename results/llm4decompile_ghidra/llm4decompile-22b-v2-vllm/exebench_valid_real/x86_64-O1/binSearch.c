int binary_search(int *arr, int len, int key, int *count)
{
    int low, high, mid;

    low = 0;
    high = len - 1;
    while (low <= high) {
        *count += 1;
        mid = (low + high) / 2;
        if (key == arr[mid])
            return mid;
        if (key < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
