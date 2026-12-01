int func0(int x, int v[], int n) {
    int i, j;

    for (i = 0; i < n; i++)
        if (v[i] == x) {
            for (j = i; j > 0; j--)
                v[j] = v[j - 1];
            v[0] = x;
            return 0;
        }
    return -1;
}
