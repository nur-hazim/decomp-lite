void func0(int *a, int *b) {
    int i, max = a[0];
    for (i = 1; i < 4; i++) {
        if (a[i] < max) {
            b[0] = 0;
            b[1] = 0;
            b[2] = 0;
            b[3] = 0;
        }
        if (a[i] == max)
            b[i] = 1;
        if (a[i] > max) {
            max = a[i];
            b[i] = 1;
        }
    }
}
