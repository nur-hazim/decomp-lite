 void
dct16x16_1d_human(float *data, int stride)
{
    int i;
    switch (stride) {
    case 16:
        for (i = 0; i < 16; i++) {
            dct16x16_1d_human_16(data + i*16);
            dct16x16_1d_human_16(data + 8*16 + i*16);
            dct16x16_1d_human_16(data + 16*16 + i*16);
            dct16x16_1d_human_16(data + 24*16 + i*16);
            dct16x16_1d_human_16(data + 32*16 + i*16);
            dct16x16_1d_human_16(data + 40*16 + i*16);
            dct16x16_1d_human_16(data + 48*16 + i*16);
            dct16x16_1d_human_16(data + 56*16 + i*16);
        }
        break;
    case 13:
        for (i = 0; i < 16; i++) {
            dct16x16_1d_human_13(data + i*16);
            dct16x16_1d_human_13(data + 8*16 + i*16);
            dct16x16_1d_human_13(data + 16*16 + i*16);
            dct16x16_1d_human_13(data + 24*16 + i*16);
            dct16x16_1d_human_13(data + 32*16 + i*16);
            dct16x16_1d_human_13(data + 40*16 + i*16);
            dct16x16_1d_human_13(data + 48*16 + i*16);
            dct16x16_1d_human_13(data + 56*16 + i*16);
        }
        break;
    }
}
