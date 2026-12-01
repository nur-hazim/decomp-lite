u32 sub_10f9(u32 arg0) {
    u32 result;

    if (arg0 > 0) {
        result = (arg0 * (arg0 + 1)) >> 1;
    } else {
        result = 0;
    }
    return result;
}
