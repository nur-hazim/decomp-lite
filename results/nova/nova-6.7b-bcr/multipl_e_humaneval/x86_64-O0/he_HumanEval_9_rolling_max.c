static struct array array_new(size_t n) {
    struct array a;
    if (n == 0) {
        a.nelem = 0;
        a.elem = NULL;
    } else {
        a.elem = malloc(n * sizeof(void *));
        if (a.elem == NULL) {
            a.nelem = 0;
            a.elem = NULL;
        } else {
            size_t i;
            a.nelem = n;
            for (i = 0; i < n; i++)
                a.elem[i] = NULL;
        }
    }
    return a;
}
