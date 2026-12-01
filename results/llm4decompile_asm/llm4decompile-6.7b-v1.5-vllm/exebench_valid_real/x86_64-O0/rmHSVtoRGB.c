void sub_10f9(float t, float s, float a, float *r, float *g, float *b) {
    float r1 = 0.0;
    float g1 = 0.0;
    float b1 = 0.0;
    float t1 = t;
    if (a == 0.0) {
        r1 = 0.0;
        g1 = 0.0;
        b1 = 0.0;
    } else if (s == 0.0) {
        r1 = a;
        g1 = a;
        b1 = a;
    } else {
        t1 *= 6.0;
        if (t1 >= 6.0) {
            t1 = 0.0;
        }
        int i = (int)t1;
        float f = t1 - i;
        float a1 = a;
        float a2 = a * (1.0 - s);
        float a3 = a * (1.0 - s * f);
        float a4 = a * (1.0 - s * (1.0 - f));
        if (i == 0) {
            r1 = a;
            g1 = a4;
            b1 = a2;
        } else if (i == 1) {
            r1 = a3;
            g1 = a;
            b1 = a2;
        } else if (i == 2) {
            r1 = a2;
            g1 = a;
            b1 = a4;
        } else if (i == 3) {
            r1 = a2;
            g1 = a3;
            b1 = a;
        } else if (i == 4) {
            r1 = a4;
            g1 = a2;
            b1 = a;
        } else if (i == 5) {
            r1 = a;
            g1 = a2;
            b1 = a3;
        }
    }
    *r = r1;
    *g = g1;
    *b = b1;
}
