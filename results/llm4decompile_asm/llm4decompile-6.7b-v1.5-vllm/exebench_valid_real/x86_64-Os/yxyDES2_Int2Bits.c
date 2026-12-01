void sub_10f9(u32 arg0, u8 *arg1) {
    for (int i = 0; i < 4; i++) {
        arg1[i] = (arg0 << i) & 0x8 ? 1 : 0;
    }
}
