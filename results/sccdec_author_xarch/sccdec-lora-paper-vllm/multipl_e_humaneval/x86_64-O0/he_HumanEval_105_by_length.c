
struct Assistant sub_1159(struct Assistant x) {
    size_t i = 0;
    for (size_t j = 0; j < x.len; j++) {
        if (x.data[j] > 0 && x.data[j] < 10) {
            i++;
        }
    }
    if (i == 0) {
        struct Assistant ret = {0};
        return ret;
    }
    int64_t *tmp = malloc(i * sizeof(int64_t));
    size_t k = 0;
    for (size_t j = 0; j < x.len; j++) {
        if (x.data[j] > 0 && x.data[j] < 10) {
            tmp[k++] = x.data[j];
        }
    }
    for (size_t j = 0; j < i - 1; j++) {
        size_t min = j;
        for (size_t k = j + 1; k < i; k++) {
            if (tmp[k] < tmp[min]) {
                min = k;
            }
        }
        int64_t t = tmp[min];
        tmp[min] = tmp[j];
        tmp[j] = t;
    }
    for (size_t j = 0; j < i / 2; j++) {
        int64_t t = tmp[j];
        tmp[j] = tmp[i - j - 1];
        tmp[i - j - 1] = t;
    }
    char *digits[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    char **ret_data = malloc(i * sizeof(char *));
    for (size_t j = 0; j < i; j++) {
        ret_data[j] = digits[tmp[j]];
    }
    free(tmp);
    struct Assistant ret = {ret_data, i};
    return ret;
}
