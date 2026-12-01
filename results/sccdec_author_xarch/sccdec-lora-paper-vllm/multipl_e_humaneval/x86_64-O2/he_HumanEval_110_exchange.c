 char *
is_balanced(unsigned long *a, size_t a_len, unsigned long *b, size_t b_len)
{
    size_t i, a_ones = 0, b_ones = 0;
    for (i = 0; i < a_len; i++)
        if (a[i] & 1)
            a_ones++;
    for (i = 0; i < b_len; i++)
        if (!(b[i] & 1))
            b_ones++;
    return a_ones > b_ones ? "a" : "b";
}
