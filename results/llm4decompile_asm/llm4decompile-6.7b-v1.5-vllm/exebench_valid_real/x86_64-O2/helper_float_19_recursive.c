void dct16x16(float data[16*16], int stride)
{
    int i, j;

    if (stride == 13) {
        for (i = 0; i < 16; i++)
            dct16x16(data + i*16, 13);
    } else if (stride == 16) {
        for (i = 0; i < 16; i++)
            dct16x16(data + i*16, 16);
    } else if (stride == 19) {
        for (i = 0; i < 16; i++)
            dct16x16(data + i*16, 19);
    } else {
        for (i = 0; i < 16; i++)
            for (j = 0; j < 16; j++)
                data[i*16+j] = dct16(data + i*16 + j, stride);
    }
}
