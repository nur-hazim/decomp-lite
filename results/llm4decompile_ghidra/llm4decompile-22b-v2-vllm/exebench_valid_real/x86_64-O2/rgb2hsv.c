void
FUN_00101100(uint16_t b, uint16_t c, uint16_t d, uint16_t * h, uint8_t * l, uint16_t * f)
{
    uint16_t e, g, i, j, k;

    e = b;
    if (c > e) {
        e = c;
    }
    if (d > e) {
        e = d;
    }
    if (e == 0) {
        *f = 0;
        *h = 0;
        *l = 0;
        return;
    }
    g = b;
    if (c < g) {
        g = c;
    }
    if (d < g) {
        g = d;
    }
    if (e == g) {
        *h = 0;
    } else {
        if (b == e) {
            i = (uint16_t) ((uint32_t) (c - d) * (uint32_t) 600 / (uint32_t) (e - g));
        } else {
            if (c == e) {
                i = (uint32_t) ((uint32_t) (b - d) * (uint32_t) 600 / (uint32_t) (e - g));
            } else {
                if (d == e) {
                    i = (uint32_t) ((uint32_t) (b - c) * (uint32_t) 600 / (uint32_t) (e - g));
                } else {
                    if (b == g) {
                        i = (uint32_t) ((uint32_t) (c - d) * (uint32_t) 600 / (uint32_t) (e - g)) + 1800;
                    } else {
                        if (c == g) {
                            i = (uint32_t) ((uint32_t) (b - d) * (uint32_t) 600 / (uint32_t) (e - g)) + 1800;
                        } else {
                            if (d == g) {
                                i = (uint32_t) ((uint32_t) (b - c) * (uint32_t) 600 / (uint32_t) (e - g)) + 1800;
                            } else {
                                if (b > d) {
                                    i = (uint32_t) ((uint32_t) (b - d) * (uint32_t) 60 / (uint32_t) (e - g)) * 5 + 1800;
                                } else {
                                    i = (uint32_t) ((uint32_t) (d - b) * (uint32_t) 60 / (uint32_t) (e - g)) * 5 + 1800;
                                }
                            }
                        }
                    }
                }
            }
        }
        i *= 2;
        while (i >= 3600) {
            i -= 3600;
        }
        while (i < 0) {
            i += 3600;
        }
        *h = i;
    }
    j = e - g;
    k = (uint16_t) ((uint32_t) j * (uint32_t) 255 / (uint32_t) e);
    *l = (uint8_t) k;
    *f = e;
}
