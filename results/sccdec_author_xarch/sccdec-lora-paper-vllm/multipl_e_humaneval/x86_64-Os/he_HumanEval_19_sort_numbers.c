 char *sub_11f9(char *s) {
    char *result;
    char *tmp;
    char *tmp2;
    char *tmp3;
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int *index;
    char *words[10];
    char *delim = " ";
    if (s == (char *)0) {
        return (char *)0;
    }
    if (s[0] == '\000') {
        return (char *)0;
    }
    words[0] = "a";
    words[1] = "an";
    words[2] = "the";
    words[3] = "at";
    words[4] = "by";
    words[5] = "for";
    words[6] = "in";
    words[7] = "on";
    words[8] = "to";
    words[9] = "up";
    tmp = (char *)0;
    tmp2 = (char *)0;
    tmp3 = (char *)0;
    i = strlen(s) + 1;
    tmp = (char *)malloc(i);
    if (tmp == (char *)0) {
        goto L0;
    }
    __strcpy_chk(tmp, s, i);
    i = strlen(s);
    tmp2 = (char *)malloc(i * 8);
    if (tmp2 == (char *)0) {
        goto L0;
    }
    j = 0;
    tmp3 = strtok(tmp, delim);
    while (tmp3 != (char *)0) {
        words[j] = tmp3;
        j = j + 1;
        tmp3 = strtok((char *)0, delim);
    }
    n = j;
    if (n == 0) {
        goto L0;
    }
    index = (int *)malloc(n * 4);
    if (index == (int *)0) {
        goto L0;
    }
    j = 0;
    while (j < n) {
        i = 0;
        while (i < 10) {
            if (!strcmp(words[j], words[i])) {
                index[j] = i;
                goto L1;
            }
            i = i + 1;
        }
        index[j] = -1;
    L1:
        j = j + 1;
    }
    i = 0;
    while (i < n - 1) {
        j = i + 1;
        while (j < n) {
            if (index[j - 1] > index[j]) {
                k = index[j - 1];
                index[j - 1] = index[j];
                index[j] = k;
            }
            j = j + 1;
        }
        i = i + 1;
    }
    i = 0;
    l = 0;
    while (i < n) {
        l = l + strlen(words[index[i]]);
        if (i < n - 1) {
            l = l + 1;
        }
        i = i + 1;
    }
    result = (char *)malloc(l + 1);
    if (result == (char *)0) {
        goto L0;
    }
    result[0] = '\000';
    i = 0;
    while (i < n) {
        __strcat_chk(result, words[index[i]], l + 1);
        if (i < n - 1) {
            __strcat_chk(result, " ", l + 1);
        }
        i = i + 1;
    }
    goto L2;
L0:
    result = (char *)malloc(1);
    if (result == (char *)0) {
        goto L2;
    }
    result[0] = '\000';
L2:
    free(tmp);
    free(tmp2);
    free(index);
    return result;
}
