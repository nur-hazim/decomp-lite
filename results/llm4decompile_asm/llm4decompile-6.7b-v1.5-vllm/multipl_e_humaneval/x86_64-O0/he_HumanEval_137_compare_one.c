struct s_11d9 sub_11d9(struct s_11d9 arg1, struct s_11d9 arg2) {
    double d1 = 0.0;
    if (arg1.type == 2) {
        d1 = (double)arg1.value.int_value;
    } else if (arg1.type == 3) {
        d1 = arg1.value.float_value;
    } else if (arg1.type == 4) {
        if (arg1.value.string_value) {
            size_t len = strlen(arg1.value.string_value);
            char *str = malloc(len + 1);
            if (str) {
                memcpy(str, arg1.value.string_value, len + 1);
                for (size_t i = 0; i < len; i++) {
                    if (str[i] == ',') {
                        str[i] = '.';
                    }
                }
                d1 = strtod(str, NULL);
                free(str);
            }
        }
    }
    double d2 = 0.0;
    if (arg2.type == 2) {
        d2 = (double)arg2.value.int_value;
    } else if (arg2.type == 3) {
        d2 = arg2.value.float_value;
    } else if (arg2.type == 4) {
        if (arg2.value.string_value) {
            size_t len = strlen(arg2.value.string_value);
            char *str = malloc(len + 1);
            if (str) {
                memcpy(str, arg2.value.string_value, len + 1);
                for (size_t i = 0; i < len; i++) {
                    if (str[i] == ',') {
                        str[i] = '.';
                    }
                }
                d2 = strtod(str, NULL);
                free(str);
            }
        }
    }
    if (d1 > d2) {
        return arg1;
    } else if (d1 < d2) {
        return arg2;
    } else {
        struct s_11d9 ret;
        memset(&ret, 0, sizeof(ret));
        ret.type = 0;
        return ret;
    }
}
