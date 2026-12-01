struct sub_1119_t sub_1119(char *t0) {
    struct sub_1119_t result;
    result.count = 0;
    result.out = 0;
    if (!t0) {
        return result;
    }
    size_t t1 = 0;
    size_t t2 = 0;
    while (1) {
        if (t0[t2] == ' ') {
            t2 += 1;
        } else if (t0[t2] == 'o') {
            t1 += 1;
            if (t0[t2 + 1] == '|') {
                t2 += 2;
            } else {
                t2 += 1;
            }
        } else if (t0[t2] == '.') {
            if (t0[t2 + 1] == '|') {
                t1 += 1;
            }
            t2 += 2;
        } else {
            t2 += 1;
        }
        if (t0[t2] == '\0') {
            break;
        }
    }
    if (t1 == 0) {
        return result;
    }
    result.out = malloc(t1 * sizeof(size_t));
    if (!result.out) {
        return result;
    }
    size_t t3 = 0;
    t2 = 0;
    while (t0[t2] != '\0' && t3 < t1) {
        if (t0[t2] == ' ') {
            t2 += 1;
        } else if (t0[t2] == 'o') {
            if (t0[t2 + 1] == '|') {
                result.out[t3++] = 2;
                t2 += 2;
            } else {
                result.out[t3++] = 4;
                t2 += 1;
            }
        } else if (t0[t2] == '.') {
            if (t0[t2 + 1] == '|') {
                result.out[t3++] = 1;
                t2 += 2;
            } else {
                t2 += 1;
            }
        } else {
            t2 += 1;
        }
    }
    result.count = t1;
    return result;
}
