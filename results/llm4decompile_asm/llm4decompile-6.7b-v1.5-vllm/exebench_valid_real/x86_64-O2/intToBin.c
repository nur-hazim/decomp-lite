void sub_1160(u8 bit, u8 *dst)
{
    u8 i;

    for (i = 0; i < 8; i++) {
        dst[i] = (bit & 0x80) ? 1 : 0;
        bit <<= 1;
    }
}
