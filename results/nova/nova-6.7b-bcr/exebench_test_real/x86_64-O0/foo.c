static void func0(felem out, const u8 in[32])
{
    out[0] = ((s16)in[0]) + ((s16)in[1] << 8);
    out[1] = ((s16)in[2]) + ((s16)in[3] << 8);
    out[2] = ((s16)in[4]) + ((s16)in[5] << 8);
    out[3] = ((s16)in[6]) + ((s16)in[7] << 8);
}
