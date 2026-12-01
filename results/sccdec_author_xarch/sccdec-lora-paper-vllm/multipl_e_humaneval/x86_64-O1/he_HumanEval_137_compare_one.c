
struct Assistant sub_11b9(struct Assistant assistant) {
    double a = 0.0;
    double b = 0.0;
    if (assistant.type == 2) {
        a = (double)assistant.a;
    } else if (assistant.type == 3) {
        a = assistant.a;
    } else if (assistant.type == 4) {
        size_t len = strlen(assistant.a);
        char *buf = malloc(len + 1);
        if (buf == NULL) {
            return assistant;
        }
        __memcpy_chk(buf, assistant.a, len + 1, len + 1);
        for (size_t i = 0; i < len; i++) {
            if (buf[i] == ',') {
                buf[i] = '.';
            }
        }
        a = strtod(buf, NULL);
        free(buf);
    }
    if (assistant.type == 2) {
        b = (double)assistant.b;
    } else if (assistant.type == 3) {
        b = assistant.b;
    } else if (assistant.type == 4) {
        size_t len = strlen(assistant.b);
        char *buf = malloc(len + 1);
        if (buf == NULL) {
            return assistant;
        }
        __memcpy_chk(buf, assistant.b, len + 1, len + 1);
        for (size_t i = 0; i < len; i++) {
            if (buf[i] == ',') {
                buf[i] = '.';
            }
        }
        b = strtod(buf, NULL);
        free(buf);
    }
    if (a > b) {
        return assistant;
    } else if (a < b) {
        return assistant;
    } else {
        struct Assistant assistant_ = {0};
        return assistant_;
    }
}
