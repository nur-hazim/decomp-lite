 char *sub_10f9(struct sub_10f9_t1 a0, struct sub_10f9_t1 a1) {
    size_t i0;
    size_t i1;
    size_t i2;
    size_t i3;
    size_t i4;
    size_t i5;
    i0 = 0;
    i1 = 0;
    while (i1 < a0.len) {
        if (a0.ptr[i1] & 1) {
            i0 += 1;
        }
        i1 += 1;
    }
    i2 = 0;
    i3 = 0;
    while (i3 < a1.len) {
        if (!(a1.ptr[i3] & 1)) {
            i2 += 1;
        }
        i3 += 1;
    }
    if (i2 >= i0) {
        return "true";
    } else {
        return "false";
    }
}
