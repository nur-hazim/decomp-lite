u32 sub_10f9(u32 arg0) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 == 1) {
        return 1;
    }
    v1 = 0;
    v2 = 1;
    v3 = 2;
    while (v3 <= arg0) {
        v4 = v1 + v2;
        v1 = v2;
        v2 = v4;
        v3++;
    }
    return v2;
}
