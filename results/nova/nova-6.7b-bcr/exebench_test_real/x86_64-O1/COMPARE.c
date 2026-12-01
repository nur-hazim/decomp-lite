void func0(int *min, int *max, int n, int v[]) {
    int i;
    *min = *max = v[0];
    for (i = 0; i < n; i++) {
        if (*min > v[i])
            *min = v[i];
        if (*max < v[i])
            *max = v[i];
    }
}
