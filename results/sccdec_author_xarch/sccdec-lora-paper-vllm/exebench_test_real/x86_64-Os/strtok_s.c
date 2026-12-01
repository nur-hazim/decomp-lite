 char *sub_10f9(char *s, char c) {
    if (s != NULL) {
        sub_10f9_ptr = s;
    }
    if (sub_10f9_ptr == NULL) {
        return NULL;
    }
    while (*sub_10f9_ptr != '\0') {
        if (*sub_10f9_ptr == c) {
            char *ret = sub_10f9_ptr;
            *sub_10f9_ptr = '\0';
            sub_10f9_ptr++;
            return ret;
        }
        sub_10f9_ptr++;
    }
    char *ret = sub_10f9_ptr;
    sub_10f9_ptr = NULL;
    return ret;
}
