void
FUN_001010f9(unsigned char bx, unsigned short di, unsigned short si, unsigned char *bp)
{
    unsigned short ax, cx, dx;
    unsigned short bp0, bp1, bp2;

    ax = (di & 0x1f) << 3;
    cx = ((di >> 5) & 0x3f) << 2;
    dx = (di >> 11) << 3;
    bp0 = (si & 0x1f) << 3;
    bp1 = ((si >> 5) & 0x3f) << 2;
    bp2 = (si >> 11) << 3;
    switch (bx) {
    case 0:
        *bp++ = ax;
        *bp++ = cx;
        *bp++ = dx;
        break;
    case 1:
        *bp++ = bp0;
        *bp++ = bp1;
        *bp++ = bp2;
        break;
    case 2:
        if (si < di) {
            *bp++ = (ax + (bp0 << 1)) / 3;
            *bp++ = (cx + (bp1 << 1)) / 3;
            *bp++ = (dx + (bp2 << 1)) / 3;
        } else {
            *bp++ = (ax + bp0) / 2;
            *bp++ = (cx + bp1) / 2;
            *bp++ = (dx + bp2) / 2;
        }
        break;
    case 3:
        if (si < di) {
            *bp++ = (ax + (bp0 << 1)) / 3;
            *bp++ = (cx + (bp1 << 1)) / 3;
            *bp++ = (dx + (bp2 << 1)) / 3;
        } else {
            *bp++ = 0;
            *bp++ = 0;
            *bp++ = 0;
        }
        break;
    }
}
