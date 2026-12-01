int
FUN_001010f9(uint8_t * dst, const uint8_t * src)
{
    int i;
    for (i = 0; i < 4; i++) {
        *dst++ = *src;
        if (!*src++)
            return i;
    }
    return i;
}
