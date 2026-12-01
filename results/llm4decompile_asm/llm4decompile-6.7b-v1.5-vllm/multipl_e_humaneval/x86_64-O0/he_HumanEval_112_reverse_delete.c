struct sub_1139_t sub_1139(char *t1, char *t2) {
    size_t len1 = strlen(t1);
    size_t len2 = strlen(t2);
    char *t3 = malloc(len1 + 1);
    if (t3 == NULL) {
        struct sub_1139_t ret = {NULL, false};
        return ret;
    }
    size_t len3 = 0;
    for (size_t i = 0; i < len1; i++) {
        bool found = false;
        for (size_t j = 0; j < len2; j++) {
            if (t1[i] == t2[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            t3[len3++] = t1[i];
        }
    }
    t3[len3] = '\0';
    bool ret2 = true;
    if (len3 != 0) {
        for (size_t i = 0, j = len3 - 1; i < j; i++, j--) {
            if (t3[i] != t3[j]) {
                ret2 = false;
                break;
            }
        }
    } else {
        ret2 = true;
    }
    struct sub_1139_t ret = {t3, ret2};
    return ret;
}
