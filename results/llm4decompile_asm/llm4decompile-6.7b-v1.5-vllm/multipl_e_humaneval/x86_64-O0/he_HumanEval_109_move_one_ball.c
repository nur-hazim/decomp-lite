bool sub_10f9(struct sub_10f9_t x) {
    if (x.y == 0) {
        return true;
    }
    size_t y = x.y;
    int z = 0;
    for (size_t i = 0; i < y; i++) {
        if (x.x[i] > x.x[(i + 1) % y]) {
            z++;
        }
    }
    return z <= 1;
}
