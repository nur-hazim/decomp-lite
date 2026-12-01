 char *sub_1140(long p_1141) {
    long i;
    long j;
    long k;
    long l;
    long m;
    long n;
    char *result;
    char *tmp;
    char buf[32];
    i = 1;
    j = 2;
    while (i <= p_1141) {
        k = i;
        while (k) {
            j = j + 1;
            k = k / 10;
        }
        i = i + 1;
    }
    if (p_1141 < 0) {
        j = j + 1;
    }
    result = (char *)malloc(j);
    if (result == NULL) {
        return NULL;
    }
    result[0] = '0';
    i = 1;
    while (i <= p_1141) {
        result[i] = ' ';
        i = i + 1;
    }
    i = 0;
    k = p_1141;
    while (k) {
        l = k % 10;
        buf[i] = l + '0';
        k = k / 10;
        i = i + 1;
    }
    j = i;
    i = 0;
    tmp = result;
    result = result + j;
    while (i < j) {
        *tmp = buf[j - 1];
        tmp = tmp + 1;
        j = j - 1;
    }
    *tmp = '\0';
    return result;
}
