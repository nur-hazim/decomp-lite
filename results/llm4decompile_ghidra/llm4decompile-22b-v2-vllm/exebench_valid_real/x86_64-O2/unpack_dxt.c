void
FUN_00101100(unsigned char bx, unsigned short di, unsigned short si,
            unsigned char *bp)
{
    unsigned short ax, cx, dx;

    ax = (di & 0x1f) << 3;
    cx = ((di >> 3) & 0x1f) << 3;
    dx = (di >> 11) << 3;
    switch (bx) {
    case 0:
        *bp = ax;
        *(bp + 1) = cx;
        *(bp + 2) = dx;
        break;
    case 1:
        *bp = (si & 0x1f) << 3;
        *(bp + 1) = ((si >> 3) & 0x1f) << 3;
        *(bp + 2) = (si >> 11) << 3;
        break;
    case 2:
        if (di > si) {
            *bp = ((ax + (si & 0x1f) << 4) / 3);
            *(bp + 1) = ((cx + (((si >> 3) & 0x1f) << 3) << 1) / 3);
            *(bp + 2) = ((dx + (si >> 11) << 4) / 3);
        } else {
            *bp = (ax + (si & 0x1f) << 3) >> 1;
            *(bp + 1) = (cx + (((si >> 3) & 0x1f) << 3)) >> 1;
            *(bp + 2) = (dx + (si >> 11)) >> 1;
        }
        break;
    case 3:
        if (di > si) {
            *bp = ((si & 0x1f) << 4) / 3;
            *(bp + 1) = ((cx + (((si >> 3) & 0x1f) << 3) << 1) / 3);
            *(bp + 2) = ((si >> 11) << 4) / 3;
        } else {
            *bp = 0;
            *(bp + 1) = 0;
            *(bp + 2) = 0;
        }
        break;
    }
}
