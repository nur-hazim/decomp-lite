 char *sub_1160(long long a1, long long a2) {
    int i;
    int j;
    int k;
    int l;
    char *result;
    char *tmp;
    char *tmp2;
    char buffer[16];
    if (a1 == 0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        result = (char *)malloc(2);
        result[0] = buffer[0];
        result[1] = '\0';
        return result;
    }
    if (a1 < 0) {
        a1 = -a1;
    }
    i = 0;
    while (a1 > 0) {
        buffer[i] = a1 % 10 + '0';
        a1 /= 10;
        i++;
    }
    for (j = 0; j < i / 2; j++) {
        k = buffer[j];
        buffer[j] = buffer[i - j - 1];
        buffer[i - j - 1] = k;
    }
    result = (char *)malloc(i + 1);
    for (j = 0; j < i; j++) {
        result[j] = buffer[j];
    }
    result[i] = '\0';
    if (a2 > i) {
        tmp = (char *)malloc(a2);
        for (j = 0; j < i; j++) {
            tmp[j] = result[i - j - 1];
        }
        for (j = i; j < a2; j++) {
            tmp[j] = '0';
        }
        tmp[a2] = '\0';
        free(result);
        return tmp;
    }
    l = i - a2 % i;
    if (a2 % i > 0) {
        tmp = (char *)malloc(l);
        for (j = 0; j < l; j++) {
            tmp[j] = result[j];
        }
        tmp2 = (char *)malloc(a2 % i);
        for (j = 0; j < a2 % i; j++) {
            tmp2[j] = result[l + j];
        }
        tmp2[a2 % i] = '\0';
        free(result);
        result = tmp;
        result = str_cat(result, tmp2);
        free(tmp2);
        return result;
    }
    tmp = (char *)malloc(l);
    for (j = 0; j < l; j++) {
        tmp[j] = result[j];
    }
    tmp[l] = '\0';
    free(result);
    return tmp;
}
