static struct array array_new(size_t n) {
    struct array a;
    if (n == 0) {
        a.nelem = 0;
        a.elem = NULL;
    } else {
        size_t nelem = n;
        size_t size = sizeof(void *) * nelem;
        a.elem = malloc(size);
        if (a.elem == NULL) {
            a.nelem = 0;
            a.elem = NULL;
        } else {
            for (size_t i = 0; i < n; i++)
                a.elem[i] = NULL;
            a.nelem = nelem;
        }
    }
    return a;
}
