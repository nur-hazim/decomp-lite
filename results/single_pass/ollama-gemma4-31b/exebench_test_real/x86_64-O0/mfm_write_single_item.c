void quote_and_escape(char *dest, const char *src) {
    char *p_dest = dest;
    const char *p_src = src;

    *p_dest++ = '"';

    while (*p_src != '\0') {
        if (*p_src == '"') {
            *p_dest++ = '\\';
            *p_dest++ = '"';
        } else if (*p_src == '\\') {
            *p_dest++ = '\\';
            *p_dest++ = '\\';
        } else {
            *p_dest++ = *p_src;
        }
        p_src++;
    }

    *p_dest++ = '"';
    *p_dest++ = ' ';
}
