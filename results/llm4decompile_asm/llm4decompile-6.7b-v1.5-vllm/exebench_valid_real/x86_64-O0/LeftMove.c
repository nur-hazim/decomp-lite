void sub_10f9(word16 *p)
{
    int i;
    word16 tmp;

    tmp = p[15];
    for (i = 15; i >= 0; i--)
        p[i] = p[i - 1];
    p[0] = tmp;
}
