short sub_112c(float x, float *y)
{
    int i = *y;
    *y = x + *y;
    if (*y >= 1000)
        *y -= 1000;
    return *(short *)&data[i];
}
