 char *sub_10f9(struct sub_10f9_t1 *arg1) {
    if (arg1->a1 < 2) {
        return "1";
    }
    char *v0 = arg1->a0;
    char *v1 = arg1->a2;
    int32_t v2 = 0;
    bool v3 = true;
    int32_t v4 = 0;
    while (true) {
        if (v0[v4] == '(') {
            v2++;
        } else {
            v2--;
        }
        if (v2 < 0) {
            v3 = false;
            break;
        }
        v4++;
        if (v0[v4] == '\0') {
            break;
        }
    }
    if (v3) {
        int32_t v5 = 0;
        while (true) {
            if (v1[v5] == '(') {
                v2++;
            } else {
                v2--;
            }
            if (v2 < 0) {
                v3 = false;
                break;
            }
            v5++;
            if (v1[v5] == '\0') {
                break;
            }
        }
    }
    if (v3) {
        if (v2 == 0) {
            return "1";
        }
    }
    int32_t v6 = 0;
    bool v7 = true;
    int32_t v8 = 0;
    while (true) {
        if (v1[v8] == '(') {
            v6++;
        } else {
            v6--;
        }
        if (v6 < 0) {
            v7 = false;
            break;
        }
        v8++;
        if (v1[v8] == '\0') {
            break;
        }
    }
    if (v7) {
        int32_t v9 = 0;
        while (true) {
            if (v0[v9] == '(') {
                v6++;
            } else {
                v6--;
            }
            if (v6 < 0) {
                v7 = false;
                break;
            }
            v9++;
            if (v0[v9] == '\0') {
                break;
            }
        }
    }
    if (v7) {
        if (v6 == 0) {
            return "1";
        }
    }
    return "0";
}
