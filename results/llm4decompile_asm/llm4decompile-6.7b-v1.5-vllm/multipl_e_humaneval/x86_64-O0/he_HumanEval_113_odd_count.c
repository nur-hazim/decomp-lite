struct sub_1179_t sub_1179(struct sub_1179_t arg1) {
    struct sub_1179_t ret;
    ret.count = arg1.count;
    if (ret.count == 0) {
        ret.array = 0;
        return ret;
    }
    ret.array = malloc(ret.count * sizeof(char*));
    if (ret.array == 0) {
        return ret;
    }
    char* format = "%d";
    size_t format_len = strlen(format);
    for (size_t i = 0; i < arg1.count; i++) {
        char* s = arg1.array[i];
        int count = 0;
        for (size_t j = 0; s[j] != 0; j++) {
            char c = s[j];
            if (c == '1' || c == '3' || c == '5' || c == '7' || c == '9') {
                count++;
            }
        }
        char buf[24];
        int len = snprintf(buf, sizeof(buf), format, count);
        if (len < 0) {
            len = 0;
        }
        size_t i_count = 0;
        for (size_t j = 0; j < format_len; j++) {
            if (format[j] == 'i') {
                i_count++;
            }
        }
        size_t len_count = format_len - i_count + len * i_count;
        char* s2 = malloc(len_count + 1);
        if (s2 == 0) {
            ret.array[i] = 0;
            continue;
        }
        size_t j = 0;
        for (size_t k = 0; k < format_len; k++) {
            if (format[k] == 'i') {
                for (int l = 0; l < len; l++) {
                    s2[j++] = buf[l];
                }
            } else {
                s2[j++] = format[k];
            }
        }
        s2[j] = 0;
        ret.array[i] = s2;
    }
    return ret;
}
