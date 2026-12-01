
struct_1140 sub_1140(long *array, size_t len) {
    struct_1140 ret;
    ret.a = NULL;
    ret.b = 0;
    if (len == 0)
        return ret;
    ret.a = malloc(len * sizeof(long));
    if (ret.a == NULL)
        return ret;
    ret.b = len;
    long *tmp = malloc((len + 2) * sizeof(long));
    if (tmp == NULL) {
        free(ret.a);
        return ret;
    }
    for (size_t i = 0; i < len; i++) {
        if (i % 3 == 0)
            tmp[i] = array[i];
        else
            ret.a[i] = array[i];
    }
    for (size_t i = 2; i < len + 2; i++) {
        size_t j = i;
        while (tmp[j] < tmp[j - 1]) {
            long t = tmp[j];
            tmp[j] = tmp[j - 1];
            tmp[j - 1] = t;
            j--;
        }
    }
    for (size_t i = 0; i < len; i++) {
        if (i % 3 == 0)
            ret.a[i] = tmp[i];
    }
    free(tmp);
    return ret;
}
