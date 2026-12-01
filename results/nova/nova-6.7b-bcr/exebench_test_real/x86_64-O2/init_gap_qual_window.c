int func0(int *b, char *a, int n) {
    int i, j;
    for (i = 0; i < 4; i++)
        b[i] = -1;
    for (i = 0, j = 0; i < 4; i++) {
        if (j < n) {
            if (a[j]!='') {
                b[i] = a[j];
                j++;
            }
        }
    }
    return n;
}
