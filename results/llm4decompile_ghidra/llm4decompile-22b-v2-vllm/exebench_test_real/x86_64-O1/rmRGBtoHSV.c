void
rgb_to_hsv(float r, float g, float b, float *h, float *s, float *v)
{
    double min, max, delta;
    double hh, vv, ss;
    double rr, gg, bb;

    rr = r;
    gg = g;
    bb = b;

    max = rr;
    min = rr;
    if (gg > max)
        max = gg;
    if (bb > max)
        max = bb;

    if (gg < min)
        min = gg;
    if (bb < min)
        min = bb;

    vv = max;
    delta = max - min;
    if (max != 0)
        ss = (delta / max);
    else {
        ss = 0;
        delta = 0;
    }

    if (ss == 0) {
        hh = 0;
    } else {
        if (rr == max) {
            hh = (gg - bb) / delta;
            if (gg < bb)
                hh += 6;
        } else if (gg == max) {
            hh = (bb - rr) / delta + 2;
        } else if (bb == max) {
            hh = (rr - gg) / delta + 4;
        } else {
            hh = 0;
        }
        hh *= 60;
        if (hh < 0)
            hh += 360;
    }
    *h = hh / 360;
    *s = ss;
    *v = vv;
}
