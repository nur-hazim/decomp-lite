struct s_11c0 sub_11c0(struct s_11c0 arg1, double arg2) {
    struct s_11c0 result;

    if (arg1.f1 == 2) {
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        result.f12 = 0;
        return result;
    }
    if (arg1.f1 == 3) {
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        result.f12 = 0;
        return result;
    }
    if (arg1.f1 == 4) {
        if (arg1.f2) {
            size_t len = strlen(arg1.f2) + 1;
            char *buf = malloc(len);
            if (buf) {
                __memcpy_chk(buf, arg1.f2, len, len);
                for (size_t i = 0; i < len; i++) {
                    if (buf[i] == ',') {
                        buf[i] = '.';
                    }
                }
                result.f12 = strtod(buf, NULL);
                free(buf);
            }
        } else {
            result.f12 = 0;
        }
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        return result;
    }
    if (arg1.f1 == 2) {
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        result.f12 = 0;
        return result;
    }
    if (arg1.f1 == 3) {
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        result.f12 = 0;
        return result;
    }
    if (arg1.f1 == 4) {
        if (arg1.f3) {
            size_t len = strlen(arg1.f3) + 1;
            char *buf = malloc(len);
            if (buf) {
                __memcpy_chk(buf, arg1.f3, len, len);
                for (size_t i = 0; i < len; i++) {
                    if (buf[i] == ',') {
                        buf[i] = '.';
                    }
                }
                result.f12 = strtod(buf, NULL);
                free(buf);
            }
        } else {
            result.f12 = 0;
        }
        result.f1 = 0;
        result.f2 = 0;
        result.f3 = 0;
        result.f4 = 0;
        result.f5 = 0;
        result.f6 = 0;
        result.f7 = 0;
        result.f8 = 0;
        result.f9 = 0;
        result.f10 = 0;
        result.f11 = 0;
        return result;
    }
    if (arg2 < arg1.f12) {
        result = arg1;
        return result;
    }
    if (arg2 > arg1.f12) {
        result = arg1;
        return result;
    }
    result = arg1;
    return result;
}
