void
FUN_001010f9(unsigned char bx, unsigned short di, unsigned short si, unsigned char *bp)
{
    unsigned short ax, cx, dx;
    unsigned short bp0, bp1, bp2;

    ax = (di & 0x1f) << 3;
    cx = ((di >> 3) & 0x1f) << 3;
    dx = (di >> 11) << 3;
    bp0 = (si & 0x1f) << 3;
    bp1 = ((si >> 3) & 0x1f) << 3;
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
        if (di > si) {
            *bp++ = (ax + (si & 0x1f) << 4) / 0x11;
            *bp++ = (cx + (bp1 << 1)) / 0x11;
            *bp++ = (dx + (bp2 << 4)) / 0x11;
        } else {
            *bp++ = (ax + bp0) >> 1;
            *bp++ = (cx + bp1) >> 1;
            *bp++ = (dx + bp2) >> 1;
        }
        break;
    case 3:
        if (di > si) {
            *bp++ = ((bp0 << 4) + ax) / 0x11;
            *bp++ = ((bp1 << 1) + cx) / 0x11;
            *bp++ = ((bp2 << 4) + dx) / 0x11;
        } else {
            *bp++ = 0;
            *bp++ = 0;
            *bp++ = 0;
        }
        break;
    }
}
