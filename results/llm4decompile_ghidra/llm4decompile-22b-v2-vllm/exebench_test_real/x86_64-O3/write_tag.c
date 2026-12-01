void memset_int(void *s, int c, size_t n)
{
    int *p = s;
    int v = (c & 0xff) * 0x01010101;
    int i;

    for (i = 0; i < n / sizeof(int); i++)
        p[i] = v;
}
