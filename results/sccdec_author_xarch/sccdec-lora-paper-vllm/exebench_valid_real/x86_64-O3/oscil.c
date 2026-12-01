 unsigned short sub_1160(float x, float *y) {
    int i = *y;
    *y = x + *y;
    if (*y >= 360.0f)
        *y -= 360.0f;
    return (unsigned short)i;
}
