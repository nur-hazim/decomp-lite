char *saveptr = NULL;

char *split_string(char *str, char delim) {
    if (str == NULL) {
        str = saveptr;
        if (str == NULL) {
            return NULL;
        }
    }

    char *p = str;
    while (*p != '\0') {
        unsigned char c = (unsigned char)*p;
        char *current_pos = p;
        p++;
        if (c == (unsigned char)delim) {
            *current_pos = '\0';
            saveptr = p;
            return str;
        }
    }

    saveptr = NULL;
    return str;
}
