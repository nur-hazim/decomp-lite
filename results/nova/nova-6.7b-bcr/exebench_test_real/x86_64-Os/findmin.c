void func0(int *a, int *b) {
    int i, j;
    for (i = 0; i < 4; i++) {
        if (a[i] < a[i + 1]) {
            b[0] = a[i];
            b[1] = a[i + 1];
            break;
        } else if (a[i] == a[i + 1]) {
            b[i] = 1;
        }
    }
}
