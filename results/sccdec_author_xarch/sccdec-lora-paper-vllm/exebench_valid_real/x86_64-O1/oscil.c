uchar sub_112e(float x, float *y) {
    int i = *y;
    *y += x;
    if (*y >= 10)
        *y -= 10;
    return (uchar) (((short *) 0x00000)[i]);
}
