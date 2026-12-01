void
rgb_to_hsv(float r, float g, float b, float *h, float *s, float *v)
{
    double min, max, delta;
    double hh, vv, ss;
    double rr, gg, bb;

    rr = r;
    gg = g;
    bb = b;

    max = rr > gg ? rr : gg;
    max = max > bb ? max : bb;

    min = rr < gg ? rr : gg;
    min = min < bb ? min : bb;

    vv = max;
    delta = max - min;
    if (max != 0)
        ss = (delta / max);
    else {
        ss = 0;
        *h = 0;
        *s = 0;
        *v = 0;
        return;
    }

    if (ss == 0) {
        *h = 0;
        *s = 0;
        *v = max;
        return;
    }

    if (rr == max)
        hh = (gg - bb) / delta;
    else if (gg == max)
        hh = 2 + (bb - rr) / delta;
    else
        hh = 4 + (rr - gg) / delta;

    hh *= 60;
    if (hh < 0)
        hh += 360;

    *h = hh / 360;
    *s = ss;
    *v = vv;
}
