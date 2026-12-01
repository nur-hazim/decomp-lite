
struct Assistant sub_1120(long* a1, long a2) {
    long* a3;
    long a4;
    long a5;
    struct Assistant T6;
    if (a2 == 0) {
        T6.field0 = 0;
        T6.field1 = 0;
        return T6;
    }
    a3 = (long*)alloca(a2 * ((size_t)8));
    if ((a3 == 0)) {
        T6.field0 = 0;
        T6.field1 = 0;
        return T6;
    }
    a4 = a1[0];
    a5 = 0;
L10:
    if (a5 < a2) {
        a3[a5] = (((a4) > (a1[a5])) ? (a4) : (a1[a5]));
        a4 = a3[a5];
        a5 += 1;
        goto L10;
    }
    T6.field0 = a2;
    T6.field1 = a3;
    return T6;
}
