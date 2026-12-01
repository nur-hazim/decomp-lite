struct sub_1139_t sub_1139(struct sub_1139_t arr) {
    size_t len = arr.len;
    struct sub_1139_t ret;
    if (len == 0) {
        ret.len = 0;
        return ret;
    }
    ret.data = malloc(len * sizeof(int32_t));
    if (ret.data == NULL) {
        ret.len = len;
        return ret;
    }
    memcpy(ret.data, arr.data, len * sizeof(int32_t));
    int32_t pivot = arr.data[0];
    int32_t pivot_val = arr.data[arr.len - 1];
    bool odd = (pivot + pivot_val) & 1;
    for (size_t i = 1; i < len; i++) {
        int32_t val = ret.data[i];
        for (ssize_t j = i - 1; j >= 0; j--) {
            if (odd) {
                ret.data[j + 1] = ret.data[j];
            } else {
                ret.data[j + 1] = ret.data[j];
                for (ssize_t k = j - 1; k >= 0; k--) {
                    if (ret.data[k] <= val) {
                        break;
                    }
                    ret.data[k + 1] = ret.data[k];
                }
                ret.data[j + 1] = val;
            }
        }
    }
    return ret;
}
