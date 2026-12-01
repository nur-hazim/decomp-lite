u32 sub_10f9(u32 arg0) {
    u32 i;
    u32 result;

    if (arg0 == 1) {
        return 1;
    }

    result = 18;
    for (i = 2; i < arg0; i++) {
        result *= 18;
    }

    return result;
}
