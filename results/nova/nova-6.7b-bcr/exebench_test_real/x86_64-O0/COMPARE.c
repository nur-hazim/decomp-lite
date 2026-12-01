void func0(int *min, int *max, int size, int v[]) {
    int i;
    *max = v[0];
    *min = v[0];
    for (i = 0; i < size; i++) {
        if (v[i] > *max)
            *max = v[i];
        if (v[i] < *min)
            *min = v[i];
    }
}
