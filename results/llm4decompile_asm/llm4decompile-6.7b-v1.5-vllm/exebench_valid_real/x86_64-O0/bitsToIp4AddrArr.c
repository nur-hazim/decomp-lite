int sub_10f9(u32 arg0, u8 *arg1) {
    arg1[0] = (arg0 >> 24) & 0xFF;
    arg1[1] = (arg0 >> 16) & 0xFF;
    arg1[2] = (arg0 >> 8) & 0xFF;
    arg1[3] = arg0 & 0xFF;
    return 0;
}
