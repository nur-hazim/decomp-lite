void
FUN_001010f9(uint8_t p1, uint8_t p2, uint8_t p3, uint8_t p4,
             const char *p5, char *p6)
{
    uint8_t loc1 = (p1 & 0xaa) | ((p2 & 0xaa) >> 1);
    uint8_t loc2 = (p1 & 0x55) | ((p2 & 0x55) << 1);
    switch (p4) {
    case 0:
        if (loc2 & 0x03) {
            *p6 = p5[loc2 & 0x03];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 1:
        if (loc1 & 0x03) {
            *p6 = p5[loc1 & 0x03];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 2:
        if (loc2 & 0x0c) {
            *p6 = p5[(loc2 & 0x0c) >> 2];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 3:
        if (loc1 & 0x0c) {
            *p6 = p5[(loc1 & 0x0c) >> 2];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 4:
        if (loc2 & 0x30) {
            *p6 = p5[(loc2 & 0x30) >> 4];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 5:
        if (loc1 & 0x30) {
            *p6 = p5[(loc1 & 0x30) >> 4];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 6:
        if (loc2 & 0xc0) {
            *p6 = p5[(loc2 & 0xc0) >> 6];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    case 7:
        if (loc1 & 0xc0) {
            *p6 = p5[(loc1 & 0xc0) >> 6];
        }

        if (--p3) {
            ++p6;
        } else {
            return;
        }

    default:
        return;
    }
}
