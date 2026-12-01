 int sub_112c(char *s1, char *s2, int *p) {
    int i, j, k, l;
    for (i = 0; i < 0x2000; i++) {
        for (j = 0; j < 0x2000; j++) {
            for (k = 0; k < 0x10; k++) {
                if (s1[i + k] != s2[j + k]) {
                    break;
                }
                if (k > l) {
                    l = k;
                    *p = i;
                }
            }
        }
    }
    return l;
}
