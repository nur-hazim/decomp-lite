 int sub_116e(char *s1, char *s2, int *p) {
    int i, j, k, l;
    l = 0;
    for (i = 0; i < 8192; i++) {
        k = 0;
        for (j = 0; j < 8192; j++) {
            if (s1[i + j] == s2[j]) {
                k++;
                if (k > l) {
                    *p = i;
                    l = k;
                    if (l == 15)
                        break;
                }
            } else
                break;
        }
    }
    return l;
}
