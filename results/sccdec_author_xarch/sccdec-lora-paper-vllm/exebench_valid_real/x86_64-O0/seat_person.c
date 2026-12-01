 int sub_10f9(int array[16][6]) {
    int i, j, flag = 0;
    for (i = 0; !flag && i < 16; i++)
        for (j = 0; !flag && j < 6; j++)
            if (!array[i][j]) {
                array[i][j] = 1;
                flag = 1;
            }
    return flag;
}
