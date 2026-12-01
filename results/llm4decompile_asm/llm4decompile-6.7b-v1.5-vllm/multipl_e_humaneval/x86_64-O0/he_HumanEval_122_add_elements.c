s32 sub_10f9(s32 *a0, s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    while (v2 < a2 && v2 < a1)
    {
        v3 = a0[v2];
        if (v3 >= -100 && v3 <= 99)
            v1 += v3;
        v2++;
    }
    v4 = v1;
    return v4;
}
