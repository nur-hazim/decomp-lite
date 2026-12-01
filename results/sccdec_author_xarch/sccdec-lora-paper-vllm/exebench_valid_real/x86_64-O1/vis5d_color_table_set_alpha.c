uchar sub_112e(float *a1, float a2) {
    a1[3] = a2;
    if (a2 < 0.0f)
    {
        a1[5] = 0.0f;
        a1[6] = 1.0f;
        if (a2 == -1.0f)
        {
            a1[2] = 0.0f;
            a1[3] = -1.0f;
        }
        else
        {
            a1[2] = 41943040.0f;
        }
    }
    else
    {
        a1[5] = a2;
        a1[6] = a2;
    }
    return 0;
}
