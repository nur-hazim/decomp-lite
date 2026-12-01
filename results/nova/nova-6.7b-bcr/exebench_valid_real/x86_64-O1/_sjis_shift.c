static void func0(unsigned char *p, int *piSize)
{
    int iSize = *piSize;
    int i;
    unsigned char c = p[0];
    unsigned char cMin, cMax;

    if (c < 0xa0) {
        cMin = 0x80;
        cMax = 0xff;
    } else {
        cMin = 0x80;
        cMax = 0xbf;
    }

    if (iSize < 159) {
        i = iSize;
    } else {
        i = 158;
    }

    p[0] = (c - cMin) * 2 - (c >= 0xa0? 0 : 1);
    *piSize -= i - 31;
}
