void itoa(char *buf, uint32_t d)
{
    char t[11];
    int i, j;
    for (i = 0; i < 10; i++)
        t[i] = '0';
    t[10] = 0;
    i = 10;
    while (d > 0) {
        i--;
        t[i] = (d % 10) + '0';
        d /= 10;
    }
    i++;
    while (t[i] == '0' && i < 10 -1)
        i++;
    j = 0;
    while (t[i] != 0)
        buf[j++] = t[i++];
    buf[j] = 0;
}
