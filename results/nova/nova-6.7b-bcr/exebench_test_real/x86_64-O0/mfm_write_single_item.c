static char *func0(char *dst, const char *src)
{
    *dst++ = '"';
    for (;;) {
        char c = *src;
        if (c == '\0') {
            *dst++ = '"';
            *dst++ ='';
            break;
        }
        if (c == '"' || c == '\\') {
            *dst++ = '\\';
            *dst++ = '\\';
        }
        *dst++ = c;
        src++;
    }
    return dst;
}
