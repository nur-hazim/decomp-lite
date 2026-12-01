bool sub_10f9(struct sub_10f9_t x) {
    if (x.y <= 1) {
        return true;
    }
    bool a = true;
    bool b = true;
    for (size_t i = 0; i < x.y - 1; i++) {
        if (x.x[i] > x.x[i + 1]) {
            a = false;
        }
        if (x.x[i] < x.x[i + 1]) {
            b = false;
        }
        if (!a && !b) {
            return false;
        }
    }
    return a || b;
}
