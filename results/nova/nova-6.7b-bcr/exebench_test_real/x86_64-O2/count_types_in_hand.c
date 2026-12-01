void func0(int a[5][5], int *count) {
    int i, j;
    *count = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (a[i][j] == a[j][i]) {
                if (i == j)
                    (*count)++;
                else if (i + j == 4)
                    (*count)++;
            }
        }
    }
}
