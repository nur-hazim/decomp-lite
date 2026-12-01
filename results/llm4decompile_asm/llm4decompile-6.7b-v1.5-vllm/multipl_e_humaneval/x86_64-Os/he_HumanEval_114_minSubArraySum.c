u32 sub_10f9(u32 *arg0, u32 arg1) {
    u32 i;
    u32 max = arg0[0];
    u32 sum = arg0[0];

    for (i = 1; i < arg1; i++) {
        if (arg0[i] > max) {
            max = arg0[i];
        }
        sum += arg0[i];
    }

    return sum;
}
