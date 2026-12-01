int func0(float arr[], int l, int r) {
    int i, min = l;
    for (i = l + 1; i <= r; i++) {
        if (arr[i] < arr[min])
            min = i;
    }
    return min;
}
