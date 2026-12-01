void sub_116e(u32 *a, u32 b, u32 c)
{
    if (c)
        *a |= (1UL << b);
    else
        *a &= ~(1UL << b);
}
