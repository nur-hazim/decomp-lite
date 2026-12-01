void itoa(char *buf, unsigned int i)
{
    char *s = buf;
    char num[10] = {'0','0','0','0','0','0','0','0','0','0'};
    int j = 0;

    while (i > 0)
    {
        num[j++] = '0' + i % 10;
        i /= 10;
    }

    while (num[--j] != 0)
        *buf++ = num[j];

    *buf = '\0';
}
