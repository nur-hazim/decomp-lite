void sub_10f9(int h, int s, int v, int *r, int *g, int *b) {
    if (h < 0) {
        h += 360;
    }
    while (h >= 360) {
        h -= 360;
    }
    if (s == 0) {
        *r = v;
        *g = v;
        *b = v;
        return;
    }
    int h_i = h / 60;
    int f = h / 60 - h_i;
    int p = v * (255 - s) / 255;
    int q = v * (255 - s * f / 255) / 255;
    int t = v * (255 - s * (1 - f) / 255) / 255;
    switch (h_i) {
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
        case 5:
            *r = v;
            *g = p;
            *b = q;
            break;
    }
}
