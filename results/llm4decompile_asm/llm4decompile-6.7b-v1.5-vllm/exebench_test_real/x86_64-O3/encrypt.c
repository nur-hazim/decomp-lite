void
test_func(int *a, int *b)
{
    *a += 1;
    *b += 1;

    if (*a == 5)
        *a = 0;

    if (*b == 5)
        *b = 0;
}
