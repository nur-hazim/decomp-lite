void sub_10f9(u32 arg0, u8 *arg1) {
    u32 i = 0;

    for (i = 0; i < 4; i++) {
        arg1[i] = (arg0 << i) & 0x8 ? 1 : 0;
    }
}
