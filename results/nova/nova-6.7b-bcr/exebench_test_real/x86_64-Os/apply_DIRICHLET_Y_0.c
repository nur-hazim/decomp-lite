void func0(double wh[HIDDENNO][INPUTNO + 1]) {
    int i, j; 

    
    for (i = 0; i < HIDDENNO; ++i)
        for (j = 0; j <= INPUTNO; ++j)
            wh[i][j] = drand();
}
