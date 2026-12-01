void
rgb_to_hsv(float r, float g, float b, float *h, float *s, float *v)
{
    double min, max, delta;
    double hh, vv, ss;
    double rr, gg, bb;

    rr = r;
    gg = g;
    bb = b;

    vv = (((rr) > (gg) ? (rr) : (gg))) > (bb) ? (((rr) > (gg) ? (rr) : (gg))) : (bb));
    delta = vv - (((rr) < (gg) ? (rr) : (gg))) < (bb) ? (((rr) < (gg) ? (rr) : (gg))) : (bb));

    if (vv != 0)
 ss = (delta / vv);
    else {

 ss = 0;
 hh = 0;
    }

    if (ss == 0) {
 hh = 0;
    } else {
 if (vv == rr)
     hh = (gg - bb) / delta;
 else if (vv == gg)
     hh = 2 + (bb - rr) / delta;
 else
     hh = 4 + (rr - gg) / delta;

 hh *= 60;
 if (hh < 0)
     hh += 360;
    }

    *h = hh / 360;
    *s = ss;
    *v = vv;
}
