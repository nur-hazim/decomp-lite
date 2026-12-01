void
get_rainbow_color(float phase, float p, float a, float *r, float *g, float *b)
{
    float r0, g0, b0, r1, g1, b1;
    float rm, gm, bm;
    float ph;
    int i;

    if (a == 0.0) {
        *r = 0.0;
        *g = 0.0;
        *b = 0.0;
        return;
    }

    if (p == 0.0) {
        *r = a;
        *g = a;
        *b = a;
        return;
    }

    ph = phase * 6.0;
    if (ph >= 6.0)
        ph = 0.0;

    i = (int) ph;
    ph -= i;

    rm = a * (1.0 - p);
    gm = a * (1.0 - p * ph);
    bm = a * (1.0 - p * (1.0 - ph));

    switch (i) {
    case 0:
        r0 = a;
        g0 = bm;
        b0 = rm;
        break;
    case 1:
        r0 = gm;
        g0 = a;
        b0 = rm;
        break;
    case 2:
        r0 = rm;
        g0 = a;
        b0 = bm;
        break;
    case 3:
        r0 = rm;
        g0 = gm;
        b0 = a;
        break;
    case 4:
        r0 = bm;
        g0 = rm;
        b0 = a;
        break;
    case 5:
        r0 = a;
        g0 = rm;
        b0 = gm;
        break;
    default:
        r0 = 0.0;
        g0 = 0.0;
        b0 = 0.0;
        break;
    }

    r1 = r0;
    g1 = g0;
    b1 = b0;

    *r = r1;
    *g = g1;
    *b = b1;
}
