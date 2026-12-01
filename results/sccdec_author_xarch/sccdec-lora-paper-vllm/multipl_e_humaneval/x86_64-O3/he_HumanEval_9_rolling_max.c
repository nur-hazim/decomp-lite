
struct Assistant sub_1120(long* a1, long a2) {
    long* a3;
    long a4;
    long a5;
    long a6;
    struct Assistant T7;
    if (a2 == 0) {
        T7.field0 = 0;
        T7.field1 = 0;
        return T7;
    }
    a3 = (long*)alloca(a2 * ((size_t)8));
    if ((a3 == 0)) {
        T7.field0 = 0;
        T7.field1 = 0;
        return T7;
    }
    a4 = 0;
    a5 = a1[0];
    a6 = 0;
L10:
    if (a6 == a2) {
        goto L12;
    }
    a4 = a1[a6];
    if (a5 < a4) {
        a5 = a4;
    }
    a3[a6] = a5;
    a6 += 1;
    goto L10;
L12:
    T7.field0 = a2;
    T7.field1 = a3;
    return T7;
}
