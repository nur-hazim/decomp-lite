struct Array insertion_sort(struct Array arr) {
    struct Array ret = { .data = NULL, .size = 0 };

    if (arr.size == 0) {
        return ret;
    }

    ret.data = malloc(arr.size * sizeof(long));
    if (ret.data == NULL) {
        return ret;
    }

    ret.data = __memcpy_chk(ret.data, arr.data, arr.size * sizeof(long), arr.size * sizeof(long));
    ret.size = arr.size;

    long key, idx;
    bool left_even = ((arr.data[0] + arr.data[arr.size - 1]) & 1) == 0;
    for (size_t i = 1; i < arr.size; i++) {
        key = ret.data[i];

        idx = i - 1;
        while (idx >= 0) {
            if (left_even && ret.data[idx] >= key) {
                break;
            } else if (!left_even && ret.data[idx] <= key) {
                break;
            }

            ret.data[idx + 1] = ret.data[idx];
            idx--;
        }

        ret.data[idx + 1] = key;
    }

    return ret;
}
