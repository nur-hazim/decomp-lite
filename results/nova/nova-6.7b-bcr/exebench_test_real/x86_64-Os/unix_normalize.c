static char *func0(char *dst, const char *src, const char *src2)
{
    size_t i;

    for (i = 0; i < 8; i++) {
        dst[i] = src[i];
        if (src[i] >'')
            break;
    }
    if (src2[0] >'') {
        dst[i++] = '.';
        for (size_t j = 0; j < 3; j++) {
            dst[i] = src2[j];
            if (src2[j] >'')
                break;
            i++;
        }
    }
    dst[i] = '\0';
    return dst;
}
