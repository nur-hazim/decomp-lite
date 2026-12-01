 char *sub_1159(struct sub_1159_t1 a0) {
    size_t len = 0;
    for (size_t i = 0; i < a0.a1; i++) {
        if (a0.a0[i]) {
            len += strlen(a0.a0[i]);
        }
    }
    char *result = malloc(len + 1);
    if (!result) {
        return NULL;
    }
    char *p = result;
    for (size_t i = 0; i < a0.a1; i++) {
        if (a0.a0[i]) {
            size_t l = strlen(a0.a0[i]);
            memcpy(p, a0.a0[i], l);
            p += l;
        }
    }
    *p = '\0';
    return result;
}
