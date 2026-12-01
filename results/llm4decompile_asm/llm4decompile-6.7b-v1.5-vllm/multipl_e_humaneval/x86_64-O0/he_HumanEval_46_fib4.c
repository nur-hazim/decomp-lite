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
        return 2;
    }
    if (arg0 == 3) {
        return 0;
    }
    sp1C = 0;
    sp20 = 0;
    sp24 = 2;
    sp28 = 0;
    sp2C = 0;
    sp30 = 4;
    while (sp30 < arg0) {
        sp2C = sp1C + sp20 + sp24 + sp28;
        sp1C = sp20;
        sp20 = sp24;
        sp24 = sp28;
        sp28 = sp2C;
        sp30++;
    }
    return sp2C;
}
