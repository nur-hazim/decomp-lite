void
swap_int(int *a, int *b, int n)
{
    int tmp;

    tmp = *a;
    *a = n - 1 - *b;
    *b = n - 1 - tmp;
}
