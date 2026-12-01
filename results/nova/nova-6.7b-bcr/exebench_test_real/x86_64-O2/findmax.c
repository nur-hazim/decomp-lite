void func0(int *a, int *b) {
    int i, j;
    for (i = 0; i < 4; i++) {
        if (a[i] > a[i + 1]) {
            b[i] = 0;
            b[i + 1] = 1;
        } else if (a[i] == a[i + 1]) {
            b[i + 1] = 1;
        }
    }
}
