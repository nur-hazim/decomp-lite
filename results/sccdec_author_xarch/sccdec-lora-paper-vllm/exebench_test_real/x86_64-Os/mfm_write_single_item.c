 char *sub_112c(char *a1, char *a2) {
    char *result;
    result = a1;
    *a1 = '"';
    a1++;
    while (*a2 != 0) {
        if (*a2 == '"') {
            *a1 = '\\';
            a1++;
            *a1 = '"';
            a1++;
        } else if (*a2 == '\\') {
            *a1 = '\\';
            a1++;
            *a1 = '\\';
            a1++;
        } else {
            *a1 = *a2;
            a1++;
        }
        a2++;
    }
    *a1 = '"';
    a1++;
    *a1 = 0;
    return result;
}
