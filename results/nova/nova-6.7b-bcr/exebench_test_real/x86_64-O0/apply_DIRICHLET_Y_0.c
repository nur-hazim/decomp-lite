void func0(double wh[HIDDENNO][INPUTNO + 1]) {
    
    
    for (int i = 0; i < HIDDENNO; ++i)
        for (int j = 0; j < INPUTNO + 1; ++j)
            wh[i][j] = drand();
}
