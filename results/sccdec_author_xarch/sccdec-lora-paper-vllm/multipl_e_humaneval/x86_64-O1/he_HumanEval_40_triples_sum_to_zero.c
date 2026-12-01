uchar sub_1159(long *param1, size_t param2) {
    size_t i;
    size_t j;
    size_t k;
    long l;
    long *lptr;
    long m;
    long n;
    long o;
    long *ptr;
    long r;
    long s;
    long t;
    long u;
    long v;
    long w;
    long x;
    long y;
    long z;
    if (param2 < 3) {
        return 0;
    }
    ptr = (long*)malloc(param2 * 8);
    if (ptr == (long*)0) {
        return 0;
    }
    __memcpy_chk(ptr, param1, param2 * 8, param2 * 8);
    for (i = 0; (i < param2); i++) {
        k = i;
        for (j = i + 1; (j < param2); j++) {
            if (ptr[j] < ptr[k]) {
                k = j;
            }
        }
        l = ptr[k];
        ptr[k] = ptr[i];
        ptr[i] = l;
    }
    for (i = 0; (i < param2 - 2); i++) {
        for (j = i + 1; (j < param2 - 1); j++) {
            k = i + 1;
            l = ptr[i] + ptr[j];
            while ((k < param2) && (l != ptr[k])) {
                k++;
            }
            if (k < param2) {
                return 1;
            }
        }
    }
    free(ptr);
    return 0;
}
