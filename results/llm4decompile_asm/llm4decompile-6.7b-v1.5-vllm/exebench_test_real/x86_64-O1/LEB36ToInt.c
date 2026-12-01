void sub_112e(char *s, int *i)
{
    int j = 0;
    int k = 1;
    while (*s)
    {
        j += k * ((*s > 64) ? (*s - 64 + 9) : (*s & 0x0F));
        k *= 36;
        s++;
    }
    *i = j;
}
