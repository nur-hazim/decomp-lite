void func0(int *min, int *max, int n, int *a) {
    int i;
    *min = *max = a[0];
    for (i = 0; i < n; i++) {
        if (a[i] > *max)
            *max = a[i];
        if (a[i] < *min)
            *min = a[i];
    }
}
