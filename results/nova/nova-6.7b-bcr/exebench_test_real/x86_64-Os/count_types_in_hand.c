void func0(int a[5][2], int *b) {
    int i, j;
    *b = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (a[i][1] == a[j][1]) {
                *b = *b + 1;
                break;
            }
        }
    }
}
