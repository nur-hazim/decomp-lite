void sub_1119(char *s, int n)
{
    char buf[11] = "0000000000";
    char *p = buf + 10;
    int i;

    while (n) {
        *--p = '0' + n % 10;
        n /= 10;
    }
    for (i = 0; i < 10; i++)
        if (buf[i] != '0')
            break;
    while (buf[i])
        *s++ = buf[i++];
    *s = 0;
}
