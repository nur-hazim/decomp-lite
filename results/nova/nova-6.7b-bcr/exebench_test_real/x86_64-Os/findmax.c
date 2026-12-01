void func0(int *a, int *b) {
    int i, max;
    for (i = 1; i < 16; i++) {
        if (a[i] > a[0]) {
            max = a[i];
            b[0] = max;
            b[i] = 1;
        } else if (a[i] == a[0]) {
            b[i] = 1;
        }
    }
}
