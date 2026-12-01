 void sub_112e(int a1, char *a2)
{
    int i;
    int mask;
    char c;

    a2[5] = '\0';
    mask = 0x10;
    for (i = 0; i < 4; i++)
    {
        c = (a1 & mask) ? '1' : '0';
        a2[i] = c;
        mask >>= 1;
    }
}
