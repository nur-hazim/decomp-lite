void sub_1160(u8 in, u8 *out)
{
    u8 tmp;

    tmp = in;
    out[0] = tmp & 0x80;
    tmp <<= 1;
    out[1] = tmp & 0x80;
    tmp <<= 1;
    out[2] = tmp & 0x80;
    tmp <<= 1;
    out[3] = tmp & 0x80;
    tmp <<= 1;
    out[4] = tmp & 0x80;
    tmp <<= 1;
    out[5] = tmp & 0x80;
    tmp <<= 1;
    out[6] = tmp & 0x80;
    tmp <<= 1;
    out[7] = tmp & 0x80;
}
