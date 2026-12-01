 char *sub_116e(char *a1, char *a2) {
    char *s;
    *a1++ = '"';
    for (s = a2; *s; s++) {
        switch (*s) {
        case '"':
            *a1++ = '\\';
            *a1++ = '\\';
            break;
        case '\\':
            *a1++ = '\\';
            *a1++ = '"';
            break;
        default:
            *a1++ = *s;
            break;
        }
    }
    *a1++ = '"';
    *a1++ = ' ';
    return a1;
}
