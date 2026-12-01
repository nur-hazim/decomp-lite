 void sub_116e(u8 in, u8 *out) {
    u8 mask = 0x80;
    for (int i = 0; i < 8; i++) {
        out[i] = (in & mask) != 0;
        in <<= 1;
    }
}
