 int sub_10f9(struct sub_10f9_t_1 a0) {
    size_t i;
    size_t j;
    size_t k;
    size_t l;
    size_t m;
    size_t n;
    size_t o;
    size_t p;
    char q;
    char r;
    char s;
    char t;
    char u;
    char v;
    char w;
    char x;
    char y;
    char z;
    if (a0.count == 0) {
        return 0;
    }
    z = 1;
    for (i = 0; i < a0.count; i++) {
        y = a0.data[i];
        if (y == 0) {
            z = 0;
            break;
        }
        x = 0;
        for (j = 0; a0.data[i][j] != 0; j++) {
            if (a0.data[i][j] >= 'A' && a0.data[i][j] <= 'Z') {
                z = 0;
                break;
            }
            if (a0.data[i][j] >= 'a' && a0.data[i][j] <= 'z') {
                x = 1;
            }
        }
        if (!z && !x) {
            z = 0;
            break;
        }
    }
    if (z) {
        return 1;
    }
    w = 1;
    for (k = 0; k < a0.count; k++) {
        v = a0.data[k];
        if (v == 0) {
            w = 0;
            break;
        }
        u = 0;
        for (l = 0; a0.data[k][l] != 0; l++) {
            if (a0.data[k][l] >= 'a' && a0.data[k][l] <= 'z') {
                w = 0;
                break;
            }
            if (a0.data[k][l] >= 'A' && a0.data[k][l] <= 'Z') {
                u = 1;
            }
        }
        if (!w && !u) {
            w = 0;
            break;
        }
    }
    if (w) {
        return 1;
    }
    return 0;
}
