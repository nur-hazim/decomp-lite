static unsigned int func0(const char *p, unsigned int *c) {
    unsigned int c0, c1, c2, c3;
    if ((c0 = *p++) & 0xE0) {
        if ((c0 & 0xF0) == 0xC0) {
            if ((c1 = *p++) & 0xC0) {
                if ((c1 & 0xC0)!= 0x80)
                    return 0;
                *c = ((c0 & 0x1F) << 6) | (c1 & 0x3F);
                return 1;
            }
            return 0;
        } else if ((c0 & 0xF0) == 0xE0) {
            if ((c1 = *p++) & 0xC0) {
                if ((c2 = *p++) & 0xC0) {
                    if ((c2 & 0xC0)!= 0x80)
                        return 0;
                    *c = ((c0 & 0x0F) << 12) | ((c1 & 0x3F) << 6) | (c2 & 0x3F);
                    return 2;
                }
                return 0;
            }
            return 0;
        } else if ((c0 & 0xF0) == 0xF0) {
            if ((c1 = *p++) & 0xC0) {
                if ((c2 = *p++) & 0xC0) {
                    if ((c3 = *p++) & 0xC0) {
                        if ((c3 & 0xC0)!= 0x80)
                            return 0;
                        *c = ((c0 & 0x07) << 18) | ((c1 & 0x3F) << 12) | ((c2 & 0x3F) << 6) | (c3 & 0x3F);
                        return 4;
                    }
                    return 0;
                }
                return 0;
            }
            return 0;
        }
    } else {
        if ((c1 = *p++) & 0xC0) {
            if ((c1 & 0xC0)!= 0x80)
                return 0;
            *c = (c0 & 0xFF) << 6 | (c1 & 0x3F);
            return 1;
        }
        *c = c0 & 0xFF;
        return 0;
    }
}
