int func0(float *v, int i, int n) {
    int j, k;
    k = i;
    for (j = i + 1; j < n; j++)
        if (v[j] > v[k])
            k = j;
    return k;
}
