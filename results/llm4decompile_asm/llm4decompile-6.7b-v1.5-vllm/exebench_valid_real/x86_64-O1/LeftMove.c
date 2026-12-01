void sub_10f9(word16 *p)
{
    word16 i, j, k;
    i = p[15];
    for (j = 14; j > 0; j--)
    {
        k = p[j];
        p[j] = p[j - 1];
    }
    p[0] = i;
}
