u32 sub_10f9(u32 arg0) {
    u32 v1 = arg0;
    u32 v2 = v1 + 1;
    u32 v3 = v2 / 3;
    u32 v4 = v1 - v3;
    u32 v5 = 0;
    if (v3 > 2) {
        v5 += v3 * (v3 - 1) * (v3 - 2) / 6;
    }
    if (v4 > 2) {
        v5 += v4 * (v4 - 1) * (v4 - 2) / 6;
    }
    return v5;
}
