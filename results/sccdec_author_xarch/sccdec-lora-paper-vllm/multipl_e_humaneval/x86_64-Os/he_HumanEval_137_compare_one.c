
struct assistant sub_11b9(struct assistant x) {
    struct assistant result;
    char *tmp;
    size_t len;
    size_t i;
    double d;
    switch (x.assistant.assistant_type) {
    case 2:
        d = (double)x.assistant.assistant_u.assistant_v.assistant_int;
        break;
    case 3:
        d = x.assistant.assistant_u.assistant_v.assistant_real;
        break;
    case 4:
        if (x.assistant.assistant_u.assistant_v.assistant_string) {
            len = strlen(x.assistant.assistant_u.assistant_v.assistant_string);
            tmp = malloc(len + 1);
            if (tmp) {
                __memcpy_chk(tmp, x.assistant.assistant_u.assistant_v.assistant_string, len + 1, len + 1);
                for (i = 0; i < len; i++) {
                    if (tmp[i] == ',') {
                        tmp[i] = '.';
                    }
                }
                d = strtod(tmp, NULL);
                free(tmp);
            }
        } else {
            d = 0.0;
        }
        break;
    default:
        d = 0.0;
    }
    switch (x.assistant_u.assistant_type) {
    case 2:
        d = (double)x.assistant_u.assistant_u.assistant_v.assistant_int;
        break;
    case 3:
        d = x.assistant_u.assistant_u.assistant_v.assistant_real;
        break;
    case 4:
        if (x.assistant_u.assistant_u.assistant_v.assistant_string) {
            len = strlen(x.assistant_u.assistant_u.assistant_v.assistant_string);
            tmp = malloc(len + 1);
            if (tmp) {
                __memcpy_chk(tmp, x.assistant_u.assistant_u.assistant_v.assistant_string, len + 1, len + 1);
                for (i = 0; i < len; i++) {
                    if (tmp[i] == ',') {
                        tmp[i] = '.';
                    }
                }
                d = strtod(tmp, NULL);
                free(tmp);
            }
        } else {
            d = 0.0;
        }
        break;
    default:
        d = 0.0;
    }
    if (d < x.assistant.assistant_u.assistant_v.assistant_real) {
        result = x;
    } else {
        result = x.assistant_u;
    }
    return result;
}
