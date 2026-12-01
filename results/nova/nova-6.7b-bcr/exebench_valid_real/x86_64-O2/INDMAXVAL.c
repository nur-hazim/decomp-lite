int func0(float arr[], int l, int h) {
    int i, pivot = l;
    for (i = l + 1; i <= h; i++)
        if (arr[i] < arr[pivot])
            pivot = i;
    return pivot;
}
