int func0(int x, int v[], int n) {
    int i, j;

    for (i = 0; i < n; i++)
        if (v[i] == x) {
            for (j = 0; j < i; j++)
                v[j] = v[i - j];
            v[i] = x;
            return 0;
        }
    return -1;
}
