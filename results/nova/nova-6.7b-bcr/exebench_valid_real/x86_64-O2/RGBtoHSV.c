void func0(float *r, float *g, float *b, float h, float s, float v) {
    float c, x, m, dh, dv;

    if (s <= 0.0) {
        *r = *g = *b = v;
        return;
    }

    if (h < 0.0)
        h += 360.0;
    if (h > 360.0)
        h -= 360.0;

    c = v / 255.0;
    x = c * (1.0 - fabs(fmod(h / 60.0, 2.0) - 1.0));

    m = v - c * 255.0;

    if (h < 60.0) {
        dh = c;
        dv = x;
    } else if (h < 120.0) {
        dh = x;
        dv = c;
    } else if (h < 180.0) {
        dh = c;
        dv = x;
    } else if (h < 240.0) {
        dh = x;
        dv = c;
    } else if (h < 300.0) {
        dh = c;
        dv = x;
    } else {
        dh = x;
        dv = c;
    }

    *r = (dh + m) * 255.0;
    *g = (dv + m) * 255.0;
    *b = m * 255.0;
}
