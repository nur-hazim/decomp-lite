 char *sub_10f9(char *s, char c) {
    if (s == NULL) {
        return NULL;
    }
    sub_10f9_loc = s;
    while (*sub_10f9_loc != '\0' && *sub_10f9_loc != c) {
        sub_10f9_loc++;
    }
    if (*sub_10f9_loc == '\0') {
        sub_10f9_loc = NULL;
        return sub_10f9_loc;
    }
    *sub_10f9_loc = '\0';
    sub_10f9_loc++;
    return sub_10f9_loc;
}
