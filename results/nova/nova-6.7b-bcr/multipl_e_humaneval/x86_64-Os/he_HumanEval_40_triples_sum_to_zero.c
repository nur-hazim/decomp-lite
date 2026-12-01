static int func0(const void *a, size_t nmemb) {
    size_t i, j;
    const size_t size = nmemb * sizeof(size_t);
    size_t *p = (size_t *)a;

    for (i = 0; i < nmemb - 2; i++) {
        size_t min = i;
        for (j = i + 1; j < nmemb; j++) {
            if (p[j] < p[min]) {
                min = j;
            }
        }
        size_t tmp = p[min];
        p[min] = p[i];
        p[i] = tmp;
    }

    for (i = 0; i < nmemb - 2; i++) {
        for (j = i + 1; j < nmemb; j++) {
            size_t sum = p[i] + p[j];
            if (sum == 0) {
                continue;
            }
            if (sum < 0) {
                continue;
            }
            if (p[j] + p[nmemb - 1] == sum) {
                p[j] = p[nmemb - 1];
                p[nmemb - 1] = tmp;
                break;
            }
        }
    }

    return 0;
}
