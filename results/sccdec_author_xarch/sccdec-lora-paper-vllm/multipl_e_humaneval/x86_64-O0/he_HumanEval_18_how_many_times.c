 size_t sub_1139(char * s1, char * s2) {
    if (s1 == NULL || s2 == NULL) {
        return 0;
    }
    size_t len = strlen(s2);
    if (len == 0) {
        return 0;
    }
    size_t count = 0;
    size_t i = 0;
    while (s1[i] != '\0') {
        if (!strncmp(s1 + i, s2, len)) {
            count++;
        }
        i++;
    }
    return count;
}
