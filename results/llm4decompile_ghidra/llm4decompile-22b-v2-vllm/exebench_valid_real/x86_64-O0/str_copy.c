int
FUN_001010f9(uint8_t * out, const uint8_t * in)
{
    int len = 0;
    while (1) {
        *out++ = *in++;
        if (!*out) {
            len++;
            break;
        }
        *out++ = *in++;
        if (!*out) {
            len += 2;
            break;
        }
        *out++ = *in++;
        if (!*out) {
            len += 3;
            break;
        }
        *out++ = *in++;
        if (!*out) {
            len += 4;
            break;
        }
        len += 4;
    }
    return len;
}
