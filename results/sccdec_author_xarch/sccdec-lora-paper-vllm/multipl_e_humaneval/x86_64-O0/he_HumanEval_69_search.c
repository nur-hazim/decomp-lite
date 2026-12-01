
long sub_11c8(struct sub_11c8_t0 a0) {
    long result;
    long *lptr;
    long i;
    long j;
    long k;
    long l;
    if (a0.length == 0 || a0.data == 0) {
        return -1;
    }
    lptr = (long *)malloc(a0.length * sizeof(long));
    if (lptr == 0) {
        return -1;
    }
    memcpy(lptr, a0.data, a0.length * sizeof(long));
    qsort(lptr, a0.length, sizeof(long), &sub_11c8_t1);
    result = -1;
    i = 0;
    while (i < a0.length) {
        l = lptr[i];
        j = 0;
        while (i < a0.length && lptr[i] == l) {
            j++;
            i++;
        }
        if (l > 0 && j >= l && l > result) {
            result = l;
        }
    }
    free(lptr);
    return result;
}
