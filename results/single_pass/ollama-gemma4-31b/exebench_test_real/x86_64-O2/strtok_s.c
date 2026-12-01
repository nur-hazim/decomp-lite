char *saveptr = NULL;

char *split_at_char(char *str, char delim) {
    if (str == NULL) {
        str = saveptr;
        if (str == NULL) {
            return NULL;
        }
    }

    char *p = str;
    while (*p != '\0') {
        if (*p == delim) {
            *p = '\0';
            saveptr = p + 1;
            return str;
        }
        p++;
    }

    saveptr = NULL;
    return str;
}
