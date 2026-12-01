
struct Assistant sub_1159(long* a1, size_t a2) {
    size_t a3 = 0;
    size_t a4 = 0;
    char* a5 = (void*)0;
    struct Assistant a6;
    a6.a1 = 0;
    a6.a2 = 0;
    if (a2 == 0) {
        goto _L;
    }
    a5 = (char*)calloc(a2, sizeof(char));
    if (a5 == (void*)0) {
        goto _L;
    }
    a3 = 0;
    _L2:
    if (a3 < a2) {
        if (a1[a3] == a1[a3 - 1]) {
            a5[a3] = (char)1;
            a5[a3 + 1] = (char)1;
            a3 += 1;
            goto _L2;
        }
    }
    _L3:
    if (a3 == a2) {
        a4 = 0;
        _L4:
        if (a4 < a2) {
            if (a5[a4] == (char)0) {
                a4 += 1;
                goto _L4;
            }
        }
        if (a4 == 0) {
            goto _L;
        }
        a6.a1 = (long*)malloc(a4 * sizeof(long));
        if (a6.a1 == (void*)0) {
            goto _L;
        }
        a3 = 0;
        a6.a2 = a4;
        _L5:
        if (a3 < a2) {
            if (a5[a3] == (char)0) {
                a6.a1[a6.a2] = a1[a3];
                a6.a2 += 1;
                a3 += 1;
                goto _L5;
            }
            a3 += 1;
            goto _L5;
        }
    }
    _L:
    if (a5 != (void*)0) {
        free(a5);
    }
    return a6;
}
