 size_t sub_1140(char * s1, char * s2) {
    size_t count = 0;
    size_t len;
    char * p;

    if (s1 == NULL || s2 == NULL)
        return 0;
    len = strlen(s2);
    if (len == 0)
        return 0;
    for (p = s1; *p != '\0'; p++) {
        if (strncmp(p, s2, len) == 0)
            count++;
    }
    return count;
}
