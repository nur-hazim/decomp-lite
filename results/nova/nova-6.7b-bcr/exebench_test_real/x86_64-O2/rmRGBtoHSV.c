void func0(float *r, float *g, float *b, float h, float s, float l) {
    float m1, m2;
    float r_ = l, g_ = l, b_ = l; 
    if (s < 0) {
        s = 0;
    }
    if (s > 1) {
        s = 1;
    }
    if (l < 0) {
        l = 0;
    }
    if (l > 1) {
        l = 1;
    }
    if (l <= 0.5) {
        m2 = l * (1 + s);
    } else {
        m2 = l + s - l * s;
    }
    m1 = 2 * l - m2;
    r_ = hue_to_rgb(m1, m2, h + 2);
    g_ = hue_to_rgb(m1, m2, h);
    b_ = hue_to_rgb(m1, m2, h - 2);
    *r = r_;
    *g = g_;
    *b = b_;
}
