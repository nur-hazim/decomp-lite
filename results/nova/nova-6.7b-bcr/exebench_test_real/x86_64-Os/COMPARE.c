void func0(int *min, int *max, int n, int v[]) {
    int i;
    *min = *max = v[0];
    for (i = 0; i < n; i++) {
        if (v[i] > *max)
            *max = v[i];
        if (v[i] < *min)
            *min = v[i];
    }
}
