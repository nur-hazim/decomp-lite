 int sub_112e(char *s1, char *s2, int *i) {
    int j, k;
    for (j = 0; j < 8192; j++) {
        for (k = 0; k < 8192; k++) {
            if (s1[j + k] != s2[k])
                break;
            if (k > *i)
                *i = k;
        }
        if (k == 15)
            break;
    }
    return k;
}
