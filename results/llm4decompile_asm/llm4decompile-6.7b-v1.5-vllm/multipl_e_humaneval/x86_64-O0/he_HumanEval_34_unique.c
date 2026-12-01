struct_1155 sub_1159(struct_1155 p) {
    struct_1155 result;
    if (p.count == 0) {
        result.count = 0;
        result.capacity = 0;
        return result;
    }
    int64 *tmp;
    tmp = malloc(p.count * sizeof(int64));
    if (tmp == NULL) {
        result.count = 0;
        result.capacity = 0;
        return result;
    }
    memcpy(tmp, p.data, p.count * sizeof(int64));
    for (int64 i = 1; i < p.count; i++) {
        int64 t = tmp[i];
        int64 j = i - 1;
        while (j >= 0 && tmp[j] > t) {
            tmp[j + 1] = tmp[j];
            j--;
        }
        tmp[j + 1] = t;
    }
    int64 c = 1;
    for (int64 i = 1; i < p.count; i++) {
        if (tmp[i] != tmp[i - 1]) {
            c++;
        }
    }
    int64 *data;
    data = malloc(c * sizeof(int64));
    if (data == NULL) {
        free(tmp);
        result.count = 0;
        result.capacity = 0;
        return result;
    }
    data[0] = tmp[0];
    int64 j = 1;
    for (int64 i = 1; i < p.count; i++) {
        if (tmp[i] != tmp[i - 1]) {
            data[j++] = tmp[i];
        }
    }
    free(tmp);
    result.data = data;
    result.count = c;
    return result;
}
