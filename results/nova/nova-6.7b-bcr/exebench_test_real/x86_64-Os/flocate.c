int func0(float arr[], float x, int n) {
    int low = 0, high = n - 1, mid = 0;

    while (low <= high) {
        mid = (low + high) / 2;

        if (x < arr[mid])
            high = mid - 1;
        else if (x > arr[mid])
            low = mid + 1;
        else
            return mid;
    }

    if (x == arr[n - 1])
        return n - 1;
    else if (x == arr[n])
        return n - 1;
    else
        return n;
}
