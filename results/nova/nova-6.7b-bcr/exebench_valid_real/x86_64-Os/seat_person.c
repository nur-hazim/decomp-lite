int func0(int a[3][3]) {
    int i, j, flag = 0;
    for (i = 0; i < 3 && flag == 0; i++) {
        for (j = 0; j < 3 && flag == 0; j++) {
            if (a[i][j] == 0) {
                a[i][j] = 1;
                flag = 1;
            }
        }
    }
    return flag;
}
