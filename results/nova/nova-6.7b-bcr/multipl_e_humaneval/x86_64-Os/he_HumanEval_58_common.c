static void *func0(size_t size, size_t nmemb, void *userp) {
    size_t i, j;
    void **more;
    void **tmp;

    if (nmemb == 0 || size == 0)
        return NULL;

    more = (void **)malloc(size * nmemb);
    if (more == NULL)
        return NULL;

    tmp = (void **)malloc(size * nmemb);
    if (tmp == NULL) {
        free(more);
        return NULL;
    }

    memcpy(more, userp, size * nmemb);
    memcpy(tmp, more, size * nmemb);

    for (i = 0; i < nmemb / 2; i++) {
        if (more[i] < more[i * 2])
            more[i] = more[i * 2];
    }

    for (i = 0; i < nmemb / 2; i++) {
        if (tmp[i] < tmp[i * 2 + 1])
            tmp[i] = tmp[i * 2 + 1];
    }

    return more;
}
