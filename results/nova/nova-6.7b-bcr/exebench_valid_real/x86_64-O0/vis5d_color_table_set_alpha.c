int func0(float v[D], float t) {
    v[2] = t;
    if (t < TINY) {
        v[1] = 0.0;
        v[3] = BIG;
        if (fabs(t - M_PI) < TINY) {
            v[0] = 0.0;
            v[2] = BIG;
        } else
            v[0] = BIG;
    } else {
        v[1] = t;
        v[3] = t;
        v[2] = t;
    }
    return 0;
}
