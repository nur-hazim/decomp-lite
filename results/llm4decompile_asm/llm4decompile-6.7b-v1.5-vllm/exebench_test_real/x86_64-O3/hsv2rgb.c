void
hsv_to_rgb(int h, int s, int v, int *r, int *g, int *b)
{
    int i, f, p, q, t;

    if (h < 0)
        h = -h;
    else
        h = h % 360;

    i = h / 60;
    f = h % 60;

    p = (v * (255 - s)) / 255;
    q = (v * (255 - ((s * f) / 60))) / 255;
    t = (v * (255 - ((s * (60 - f)) / 60))) / 255;

    switch (i) {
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
