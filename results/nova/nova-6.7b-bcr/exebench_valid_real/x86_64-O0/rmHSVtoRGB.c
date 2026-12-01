void func0(float x, float y, float z, float *r, float *g, float *b) {
    float rr, gg, bb;
    int i;
    rr = gg = bb = 0;
    for (i = 0; i < 6; i++) {
        if (x == 0 && y == 0) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 0) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 1) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 2) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 3) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 4) {
            rr = z;
            gg = z;
            bb = z;
        } else if (i == 5) {
            rr = z;
            gg = z;
            bb = z;
        }
        x = x * 1.23456789;
        y = y * 3.14159265;
        z = z * 2.71828183;
    }
    *r = rr;
    *g = gg;
    *b = bb;
}
