void func0(float x, float y, float z, float *r, float *g, float *b) {
    double rr, gg, bb;
    double max, min;
    double d;

    do {
        max = (x > y)? x : y;
        max = (max > z)? max : z;
        min = (x < y)? x : y;
        min = (min < z)? min : z;
        d = max - min;
        if (max == x) {
            gg = (y - min) / d;
            gg = (y - min) / d;
            rr = (z - min) / d;
        } else if (max == y) {
            rr = (x - min) / d;
            rr = (x - min) / d;
            gg = (z - min) / d;
        } else {
            gg = (x - min) / d;
            gg = (x - min) / d;
            rr = (y - min) / d;
        }
    } while (0);

    rr = rr * 255.0;
    gg = gg * 255.0;
    bb = bb * 255.0;

    *r = rr;
    *g = gg;
    *b = bb;
}
