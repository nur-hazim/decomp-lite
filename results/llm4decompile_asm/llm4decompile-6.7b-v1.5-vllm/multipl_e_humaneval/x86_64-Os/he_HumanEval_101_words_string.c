struct sub_1139_t sub_1139(char *s) {
    struct sub_1139_t ret;
    ret.count = 0;
    ret.array = NULL;
    if (s == NULL) {
        return ret;
    }
    size_t i = 0;
    size_t j = 0;
    bool space = false;
    while (s[i] != '\0') {
        if (s[i] == ' ' || s[i] == ',') {
            space = true;
        } else {
            if (space) {
                ret.count++;
                space = false;
            }
        }
        i++;
    }
    if (ret.count == 0) {
        return ret;
    }
    ret.array = malloc(ret.count * sizeof(char *));
    if (ret.array == NULL) {
        return ret;
    }
    i = 0;
    j = 0;
    while (s[i] != '\0' && j < ret.count) {
        while (s[i] == ' ') {
            i++;
        }
        size_t k = i;
        while (s[i] != '\0' && s[i] != ' ' && s[i] != ',') {
            i++;
        }
        size_t len = i - k;
        ret.array[j] = malloc(len + 1);
        if (ret.array[j] == NULL) {
            return ret;
        }
        __memcpy_chk(ret.array[j], s + k, len, len + 1);
        ret.array[j][len] = '\0';
        j++;
    }
    return ret;
}
