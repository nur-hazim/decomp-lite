int
FUN_001010f9(unsigned char * p, uint32 * pwc, uint32 * pbc, uint32 l)
{
    if ((*p & 0xf8) == 0xf0) {
        if (l < 4 || (p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80 ||
            (p[3] & 0xc0) != 0x80)
            return 2;
        *pbc = 4;
        *pwc = (*pwc << 6) | (*p & 0x07);
        *pwc = (*pwc << 6) | (p[1] & 0x3f);
        *pwc = (*pwc << 6) | (p[2] & 0x3f);
        *pwc = (*pwc << 6) | (p[3] & 0x3f);
    } else if ((*p & 0xf0) == 0xe0) {
        if (l < 3 || (p[1] & 0xc0) != 0x80 || (p[2] & 0xc0) != 0x80)
            return 2;
        *pbc = 3;
        *pwc = (*pwc << 6) | (*p & 0x0f);
        *pwc = (*pwc << 6) | (p[1] & 0x3f);
        *pwc = (*pwc << 6) | (p[2] & 0x3f);
    } else if ((*p & 0xe0) == 0xc0) {
        if (l < 2 || (p[1] & 0xc0) != 0x80)
            return 2;
        *pbc = 2;
        *pwc = (*pwc << 6) | (*p & 0x1f);
        *pwc = (*pwc << 6) | (p[1] & 0x3f);
    } else if (*p & 0x80) {
        return 1;
    } else {
        *pbc = 1;
        *pwc = *p;
    }
    return 0;
}
