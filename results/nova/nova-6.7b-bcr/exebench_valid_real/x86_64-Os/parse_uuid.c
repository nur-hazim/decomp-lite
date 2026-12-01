static int func0(const char *hex, uint8_t *bin)
{
    int i, c;

    for (i = 0; i < 8; i++)
        bin[i] = 0;

    for (i = 0; (c = *hex++)!= 0; i++) {
        if (c >= '0' && c <= '9')
            c -= '0';
        else if (c >= 'a' && c <= 'f')
            c -= 'a' - 10;
        else if (c >= 'A' && c <= 'F')
            c -= 'A' - 10;
        else
            return 0;
        if (i % 2)
            bin[i / 2] += c;
        else
            bin[i / 2] = c << 4;
    }
    return i == 32;
}
