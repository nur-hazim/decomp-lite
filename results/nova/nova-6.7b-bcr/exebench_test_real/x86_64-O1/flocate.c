int func0(float x, struct Array arr) {
    int i, j = arr.length, k;

    if (arr.length == 1)
        return 1;

    if (x > arr.A[0])
        return 0;
    if (x < arr.A[arr.length - 1])
        return 0;

    i = 0;
    while (j >= i) {
        k = (i + j) / 2;
        if (x > arr.A[k])
            i = k + 1;
        else if (x < arr.A[k])
            j = k - 1;
        else
            return k;
    }

    if (x == arr.A[i])
        return i;
    else
        return -1;
}
