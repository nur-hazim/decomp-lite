void func0(int a[5][5], int *count) {
    int i, j;
    *count = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (i > 0 && a[i - 1][j] == a[i][j]) {
                (*count)++;
                break;
            }
            if (j > 0 && a[i][j - 1] == a[i][j]) {
                (*count)++;
                break;
            }
        }
        if (j == 5)
            break;
    }
}
