 void sub_10f9(int a1, int a2, int *a3, int *a4, int *a5)
{
    int v5 = a2 - 1;
    int v6 = a2 - v5;
    int v7 = v6 * v6;
    if (v7 > a1)
    {
        v5--;
        v6--;
        v7 = v6 * v6;
    }
    if (v7 > a1)
    {
        *a3 = v5;
        *a4 = v5 + a1 / v6 + 1;
        *a5 = v5 + a1 % (a2 - *a3) + 1;
    }
    else
    {
        a1 -= v7;
        v6--;
        if (a1 > v6)
        {
            *a5 = v5 + a1 / v6 + 1;
            *a4 = *a3;
        }
        else
        {
            if (a1 < v6)
            {
                *a5 = v5 + 1;
                *a4 = v5 + a1 + 1;
            }
            else
            {
                *a5 = v5 + 1;
                *a4 = v5;
            }
        }
    }
}
