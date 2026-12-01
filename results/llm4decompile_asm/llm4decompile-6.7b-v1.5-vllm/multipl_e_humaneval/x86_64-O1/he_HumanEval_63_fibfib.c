u32 sub_10f9(u32 arg0) {
    u32 i;
    u32 v1 = 0;
    u32 v2 = 1;
    u32 v3 = 0;
    u32 v4 = 0;
    for (i = 3; i < arg0 + 1; i++) {
        v4 = v1 + v2;
        v1 = v2;
        v2 = v4;
        v3 += v4;
    }
    return v3;
}
