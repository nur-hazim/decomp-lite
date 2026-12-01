 int
sanitize_line(char *dst, const char *src, int len)
{
    int i;
    for (i = 0; i < len - 1; i++) {
        if (src[i] == '\r' || src[i] == '\n') {
            dst[i] = '\0';
            break;
        }
        dst[i] = src[i];
    }
    if (src[i] == '\r' && src[i + 1] == '\n') {
        i++;
    }
    return i + 1;
}
