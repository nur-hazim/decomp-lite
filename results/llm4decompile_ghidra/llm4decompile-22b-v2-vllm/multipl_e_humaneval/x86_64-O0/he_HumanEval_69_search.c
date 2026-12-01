long long FUN_001011c8(long long * p0,size_t p1) {
    long long *ap;
    long long ret;
    size_t i;
    long long cur;
    long long count;
    if (p0 == NULL || p1 == 0) {
        return -1;
    }
    ap = malloc(p1 * sizeof(long long));
    if (ap == NULL) {
        return -1;
    }
    memcpy(ap, p0, p1 * sizeof(long long));
    qsort(ap, p1, sizeof(long long), FUN_00101179);
    ret = -1;
    i = 0;
    while (i < p1) {
        cur = ap[i];
        count = 0;
        while (i < p1 && ap[i] == cur) {
            count++;
            i++;
        }
        if (cur > 0 && count >= cur && cur > ret) {
            ret = cur;
        }
    }
    free(ap);
    return ret;
}
