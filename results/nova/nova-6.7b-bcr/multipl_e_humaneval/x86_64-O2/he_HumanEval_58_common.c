static void *func0(size_t size, size_t nmemb, void *userp,
                             void *(*alloc_f)(size_t, size_t, void *),
                             void *(*free_f)(void *, void *)) {
    void **p, *newp, *oldp;
    size_t i, j;

    if (nmemb == 0 || size == 0)
        return NULL;

    newp = alloc_f(size, nmemb, userp);
    oldp = free_f(userp, userp);

    if (newp == NULL || oldp == NULL)
        return NULL;

    alloc_f(newp, oldp, size * nmemb);

    for (i = 0; i < nmemb; i++) {
        for (j = 0; j < i; j++) {
            if (((uint64_t *)newp)[i] < ((uint64_t *)newp)[j]) {
                if (j == 0 || ((uint64_t *)oldp)[j - 1]!= ((uint64_t *)newp)[i]) {
                    p = (void **)alloc_f(sizeof(void *), nmemb, userp);
                    if (p == NULL)
                        return NULL;
                    *p = ((uint64_t *)oldp)[j];
                    ((uint64_t *)oldp)[j] = ((uint64_t *)newp)[i];
                    ((uint64_t *)newp)[i] = (uint64_t)p;
                }
            }
        }
    }

    free_f(oldp, userp);
    free_f(newp, userp);

    return NULL;
}
