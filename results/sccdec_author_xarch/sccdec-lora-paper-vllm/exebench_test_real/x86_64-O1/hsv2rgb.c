 void sub_10f9(int h, int s, int v, int *r, int *g, int *b) {
    int hh, ff, p, q, t;
    if (h < 0)
        hh = h + 360;
    else
        hh = h;
    if (s == 0) {
        *r = v;
        *g = v;
        *b = v;
        return;
    }
    hh %= 360;
    hh /= 60;
    ff = hh;
    p = (v * (255 - s)) / 255;
    q = (v * (255 - ((s * hh) % 61)) / 255);
    t = (v * (255 - s)) / 255;
    switch (ff) {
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
