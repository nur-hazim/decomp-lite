void
htonl_10(uint32_t inaddr, char *out)
{
    uint32_t mask = 0x80000000;
    int i;

    out[5] = '\0';
    for (i = 0; i < 5; i++) {
        out[i] = (inaddr & mask) ? '1' : '0';
        mask >>= 1;
    }
}
