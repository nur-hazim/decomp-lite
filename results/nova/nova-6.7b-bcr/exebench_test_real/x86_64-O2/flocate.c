int func0(float arr[], int n, float x) {
    int i = 0;
    int j = n - 1;
    int k;
    if (x < arr[0])
        return 0;
    if (x > arr[n - 1])
        return n - 1;
    while (j - i > 1) {
        k = (i + j) / 2;
        if (x <= arr[k])
            j = k;
        else
            i = k;
    }
    if (x == arr[n - 1])
        return n - 2;
    else
        return j - 1;
}
