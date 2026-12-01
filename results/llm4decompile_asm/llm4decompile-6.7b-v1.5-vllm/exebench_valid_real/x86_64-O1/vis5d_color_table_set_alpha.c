int sub_112e(float x, float *r)
{
    r[3] = x;
    if (x < 0)
    {
        r[1] = 0;
        r[2] = 1;
        if (x == -1)
        {
            r[0] = 0;
            r[3] = -1;
        }
        else
        {
            r[0] = 1;
        }
    }
    else
    {
        r[1] = x;
        r[2] = x;
        r[0] = 0;
    }
    return 0;
}
