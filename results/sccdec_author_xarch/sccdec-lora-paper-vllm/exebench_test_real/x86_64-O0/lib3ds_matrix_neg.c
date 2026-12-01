 void sub_10f9(float (*a)[4]) {
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            a[i][j] = -a[i][j];
        }
    }
}
