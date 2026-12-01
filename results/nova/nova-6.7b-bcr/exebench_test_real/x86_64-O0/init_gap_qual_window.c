int func0(int *b, char *s, int max) {
    int i, j;
    for (i = 0; i < 4; i++)
        b[i] = -1;
    for (i = 4, j = -1; i < 8; i++) {
        j++;
        if (j >= max) {
            j = max;
            b[i] = -1;
        } else
            b[i] = s[j];
    }
    return j;
}
