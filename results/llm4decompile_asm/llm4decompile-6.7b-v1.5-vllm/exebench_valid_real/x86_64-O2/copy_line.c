int
s_ws_skip(char *dst, const char *src, int len)
{
    int i;
    for (i = 0; i < len - 1; i++) {
        if (src[i] == '\n' || src[i] == '\r' || src[i] == '\t' || src[i] == ' ') {
            dst[i] = '\0';
        } else {
            dst[i] = src[i];
        }
    }
    dst[i] = '\0';
    if (src[i] == '\r') {
        i++;
        if (src[i] == '\n') {
            i++;
        }
    }
    return i;
}
