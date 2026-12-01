u32 sub_10f9(u32 arg0) {
    u32 sp1C;
    u32 sp20;
    u32 sp24;
    u32 sp28;
    u32 sp2C;
    u32 sp30;

    if (arg0 == 0) {
        return 0;
    }
    if (arg0 == 1) {
        return 0;
    }
    if (arg0 == 2) {
        return 1;
    }
    sp1C = 0;
    sp20 = 0;
    sp24 = 1;
    sp28 = 0;
    sp30 = 3;
    while (sp30 <= arg0) {
        sp28 = sp1C + sp20 + sp24;
        sp1C = sp20;
        sp20 = sp24;
        sp24 = sp28;
        sp30 = sp30 + 1;
    }
    return sp28;
}
