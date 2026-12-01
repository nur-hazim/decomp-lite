void itoa(char *buf, int val)
{
    int i;
    char digs[11];

    for (i = 0; i < 10; i++)
        digs[i] = '0';
    digs[10] = '\0';

    for (i = 9; i >= 0; i--) {
        digs[i] = (val % 10) + '0';
        val /= 10;
        if (val == 0)
            break;
    }

    for (i = 0; digs[i] == '0' && i < 9; i++)
        ;

    while (digs[i] != '\0')
        *buf++ = digs[i++];
    *buf = '\0';
}
