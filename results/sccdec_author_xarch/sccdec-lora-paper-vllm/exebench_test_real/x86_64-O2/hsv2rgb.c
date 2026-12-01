 void hsv2bgr(int h, int s, int v, int *r, int *g, int *b) {
    int f, p, q, t;
    if (h < 0) h = h + 360 * (1 + (-h) / 360);
    if (h >= 360) h = h % 360;
    if (s == 0) {
        *r = *g = *b = v;
        return;
    }
    int hh = h;
    h = h / 60;
    f = hh - h * 60;
    p = v * (255 - s) / 256;
    q = v * (255 - s * f / 255) / 256;
    t = v * (255 - s * (255 - f) / 255) / 256;
    switch (h) {
        case 0:
            *r = v;
            *g = t;
            *b = p;
            break;
        case 1:
            *r = q;
            *g = v;
            *b = p;
            break;
        case 2:
            *r = p;
            *g = v;
            *b = t;
            break;
        case 3:
            *r = p;
            *g = q;
            *b = v;
            break;
        case 4:
            *r = t;
            *g = p;
            *b = v;
            break;
        default:
            *r = v;
            *g = p;
            *b = q;
            break;
    }
}
