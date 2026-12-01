u32 sub_10f9(u32 arg0, u32 arg1) {
    if (arg0 > arg1) {
        return -1;
    }
    if (arg1 % 2 == 0) {
        return arg1;
    }
    if (arg1 > arg0) {
        return arg1 - 1;
    }
    return -1;
}
