 void sub_10f9(int i, int j, int k, int *r, int *g, int *b) {
    int h, s, v, p, q, t;
    while (i < 0) i += 3600;
    while (i >= 3600) i -= 3600;
    h = i % 360;
    s = 255 - j;
    v = (255 - j) * k / 255;
    p = (255 * 65536 - h * 255 * j) * k / 65536;
    q = (255 * 65536 - (360 - h) * 255 * j) * k / 65536;
    if (j == 0) {
        *r = *g = *b = k;
    } else {
        switch (i / 60) {
        case 0:
            *r = k;
            *g = q;
            *b = v;
            break;
        case 1:
            *r = p;
            *g = k;
            *b = v;
            break;
        case 2:
            *r = v;
            *g = k;
            *b = q;
            break;
        case 3:
            *r = v;
            *g = p;
            *b = k;
            break;
        case 4:
            *r = q;
            *g = v;
            *b = k;
            break;
        case 5:
            *r = k;
            *g = v;
            *b = p;
            break;
        }
    }
}
