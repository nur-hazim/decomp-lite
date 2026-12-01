void func0(float *r, float *g, float *b, float h, float s, float v) {
    float c, x, m, rr, gg, bb;

    if (s == 0) {
        rr = gg = bb = v;
    } else {
        if (v < 0.5) {
            m = v * (1 - s);
        } else {
            m = v * (1 - s) * 2;
        }
        c = (1 - fabs(2 * v - m - 1)) * s;
        x = c * (1 - fabs(h / 60.0 - 2));
        m /= 255;
        c /= 255;
        x /= 255;
        if (h < 60) {
            rr = c;
            gg = x;
            bb = 0;
        } else if (h < 120) {
            rr = x;
            gg = c;
            bb = 0;
        } else if (h < 180) {
            rr = 0;
            gg = c;
            bb = x;
        } else if (h < 240) {
            rr = 0;
            gg = x;
            bb = c;
        } else if (h < 300) {
            rr = x;
            gg = 0;
            bb = c;
        } else {
            rr = c;
            gg = 0;
            bb = x;
        }
    }
    if (r)
        *r = rr;
    if (g)
        *g = gg;
    if (b)
        *b = bb;
}
