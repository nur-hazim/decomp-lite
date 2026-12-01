void func0(double wh[HIDDENNO][INPUTNO + 1], double wo[HIDDENNO + 1],
            double h[HIDDENNO]) {
    int i, j; 

    
    for (i = 0; i < HIDDENNO; ++i)
        for (j = 0; j < INPUTNO + 1; ++j)
            h[i] = wh[i][j];

    
    h[HIDDENNO] = wo[HIDDENNO];
}
