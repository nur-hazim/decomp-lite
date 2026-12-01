void func0(int *a, int *b) {
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 4; j++) {
            if (a[i] < a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
                b[i] = 1;
                b[j] = 0;
            } else
                b[i] = 1;
        }
    }
}
