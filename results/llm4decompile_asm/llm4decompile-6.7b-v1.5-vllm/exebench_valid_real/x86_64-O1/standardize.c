void sub_10f9(int i, int32 *x, int32 *y, int32 *z, int32 *x1, int32 *y1, int32 *z1)
{
    int32 i1;
    for (i1 = 0; i1 < 3; i1++)
    {
        if (i1 < i)
        {
            x[i1] = x1[i1];
            y[i1] = y1[i1];
            z[i1] = z1[i1];
        }
        else
        {
            x[i1] = 0;
            y[i1] = 1;
            z[i1] = 1;
        }
    }
}
