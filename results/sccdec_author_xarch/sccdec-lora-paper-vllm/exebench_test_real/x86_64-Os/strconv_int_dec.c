 char *sub_10f9(int i, char *s) {
    char *p = s;
    int j, k;
    if (i == 0) {
        *p++ = '0';
    } else {
        if (i < 0) {
            *p++ = '-';
            i = -i;
        }
        for (j = 1; i / j > 9; j *= 10)
            ;
        while (j > 0) {
            k = i / j;
            *p++ = k % 10 + '0';
            j /= 10;
        }
    }
    *p = 0;
    return s;
}
