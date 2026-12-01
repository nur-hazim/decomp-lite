void
FUN_001010f9(unsigned char b1, unsigned char b2, unsigned char len, unsigned char off,
             unsigned char *src, unsigned char *dst)
{
    unsigned char t1, t2;

    t1 = (b1 & 0xaa) | ((b2 & 0xaa) >> 1);
    t2 = ((b1 & 0xaa) << 1) | (b2 & 0xaa);

    switch (off) {
    case 0:
        if (t1 & 0xc0) {
            *dst = src[t1 >> 6];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 1:
        if (t2 & 0xc0) {
            *dst = src[t2 >> 6];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 2:
        if (t1 & 0x30) {
            *dst = src[(t1 >> 4) & 3];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 3:
        if (t2 & 0x30) {
            *dst = src[(t2 >> 4) & 3];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 4:
        if (t1 & 0x0c) {
            *dst = src[(t1 >> 2) & 3];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 5:
        if (t2 & 0x0c) {
            *dst = src[(t2 >> 2) & 3];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 6:
        if (t1 & 0x03) {
            *dst = src[t1 & 3];
        }
        dst++;
        len--;
        if (len == 0) {
            return;
        }

    case 7:
        if (t2 & 0x03) {
            *dst = src[t2 & 3];
        }
    }
}
