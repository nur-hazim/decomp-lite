struct Array
sort_array(struct Array arr)
{
    struct Array res = { NULL, 0 };
    if (arr.len == 0)
        return res;

    long *tmp = malloc(arr.len * sizeof(long));
    if (tmp == NULL)
        return res;

    size_t tmp_len = 0;
    for (size_t i = 0; i < arr.len; i++) {
        long v = arr.data[i];
        long t = v;
        while (t != 0) {
            if (t > 0 && t % 10 % 2 == 0) {
                tmp[tmp_len++] = v;
                break;
            }
            t /= 10;
        }
    }


    for (size_t i = 1; i < tmp_len; i++) {
        long v = tmp[i];
        size_t j = i - 1;
        while (j >= 0 && tmp[j] > v) {
            tmp[j + 1] = tmp[j];
            j--;
        }
        tmp[j + 1] = v;
    }

    if (tmp_len > 0) {
        res.data = malloc(tmp_len * sizeof(long));
        if (res.data != NULL) {
            __memcpy_chk(res.data, tmp, tmp_len * sizeof(long), tmp_len * sizeof(long));
            res.len = tmp_len;
        }
    }

    free(tmp);
    return res;
}
