 void hsl2rgb(float h, float s, float l, float *r, float *g, float *b) {
    int i;
    float f, p, q, t;
    if (s == 0) {
        *r = *g = *b = l;
        return;
    }
    h *= 6;
    i = (int)h;
    f = h - i;
    if (l < 0.5) {
        p = l * (1 + s);
    } else {
        p = l + s - l * s;
    }
    q = 2 * l - p;
    t = f * s;
    switch (i) {
        case 0:
            *r = p;
            *g = q + (q - p) * t;
            *b = q;
            break;
        case 1:
            *r = q;
            *g = p + (p - q) * t;
            *b = q;
            break;
        case 2:
            *r = q;
            *g = p;
            *b = q + (q - p) * t;
            break;
        case 3:
            *r = q;
            *g = q;
            *b = p + (p - q) * t;
            break;
        case 4:
            *r = p + (q - p) * t;
            *g = q;
            *b = p;
            break;
        case 5:
            *r = p;
            *g = q;
            *b = p + (p - q) * t;
            break;
        default:
            *r = 0;
            *g = 0;
            *b = 0;
            break;
    }
}
