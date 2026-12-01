struct sub_10f9_t sub_10f9(uint32 x) {
    uint32 y;
    uint32 z;
    uint32 w;
    uint32 v;
    uint32 u;
    uint32 t;
    uint32 s;
    struct sub_10f9_t ret = {0, 0};

    for (y = 1; y <= x; y++) {
        v = y;
        u = 0;
        w = y;
        while (w > 0) {
            u = u * 10 + w % 10;
            w = w / 10;
        }
        if (v == u) {
            if (v % 2 == 0) {
                ret.a0++;
            } else {
                ret.a1++;
            }
        }
    }
    return ret;
}
