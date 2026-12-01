 void sub_10f9(char *dst, char *src) {
    int i = 0;
    while (*src) {
        switch (*src) {
        case '\n':
            dst[i++] = '\\';
            dst[i++] = 'n';
            break;
        case '\t':
            dst[i++] = '\\';
            dst[i++] = 't';
            break;
        default:
            dst[i++] = *src;
        }
        src++;
    }
    dst[i] = '\0';
}
