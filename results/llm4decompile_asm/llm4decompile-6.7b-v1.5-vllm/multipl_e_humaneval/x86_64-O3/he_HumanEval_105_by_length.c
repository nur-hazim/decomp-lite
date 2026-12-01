struct sub_1160_t sub_1160(size_t *arg0) {
    size_t i;
    size_t j;
    size_t k;
    size_t n;
    size_t *tmp;
    size_t *tmp2;
    struct sub_1160_t result;
    result.arg0 = 0;
    result.arg1 = 0;
    n = 0;
    for (i = 0; i < arg0[0]; i++) {
        if (arg0[i] > 0 && arg0[i] < 10) {
            n++;
        }
    }
    if (n > 0) {
        tmp = (size_t*)malloc(n * sizeof(size_t));
        k = 0;
        for (i = 0; i < arg0[0]; i++) {
            if (arg0[i] > 0 && arg0[i] < 10) {
                tmp[k] = arg0[i];
                k++;
            }
        }
        for (i = 0; i < n - 1; i++) {
            for (j = i + 1; j < n; j++) {
                if (tmp[j] < tmp[i]) {
                    k = tmp[i];
                    tmp[i] = tmp[j];
                    tmp[j] = k;
                }
            }
        }
        tmp2 = (size_t*)malloc(n * sizeof(size_t));
        for (i = 0; i < n; i++) {
            tmp2[i] = sub_1150(tmp[i]);
        }
        result.arg0 = n;
        result.arg1 = tmp2;
        free(tmp);
    }
    return result;
}
