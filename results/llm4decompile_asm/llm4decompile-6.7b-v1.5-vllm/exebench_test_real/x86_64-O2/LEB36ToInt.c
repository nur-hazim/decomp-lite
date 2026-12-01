void sub_1160(char *s, int *i)
{
    int j = 0;
    int k = 1;
    while (*s)
    {
        j += k * ((*s > 64) ? (*s - 64 + 9) : (*s & 0x0F));
        k *= 80;
        s++;
    }
    *i = j;
}
