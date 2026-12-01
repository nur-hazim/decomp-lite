char *func0(char *str) {
    if (str == NULL) {
        return NULL;
    }

    size_t len = strlen(str);
    char *result = (char *)malloc(len + 1);
    if (result == NULL) {
        return NULL;
    }

    char *p = result;
    char *q = str;
    size_t i = 0;
    while (i < len) {
        while (i < len && *q =='') {
            i++;
            q++;
        }
        while (i < len && *q!='') {
            i++;
            q++;
        }
        if (i - (q - result) > 0) {
            char *t = q - 1;
            while (t >= q) {
                if (*t > *(t + 1)) {
                    char tmp = *t;
                    *t = *(t + 1);
                    *(t + 1) = tmp;
                }
                t--;
            }
        }
    }

    return result;
}
