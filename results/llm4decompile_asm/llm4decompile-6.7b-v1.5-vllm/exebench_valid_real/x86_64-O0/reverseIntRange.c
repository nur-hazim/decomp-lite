void sub_10f9(u16 *a, u16 *b, u16 c)
{
    u16 tmp = *a;
    *a = c - *b;
    *b = c - tmp;
}
