int
FUN_0010116e(char * p, int size)
{
    int i;
    char * p1;
    int odd;

    if (size < 0 || p == NULL)
        return 0;

    if (size < 3) {
        p[size] = '\0';
        return 1;
    }

    odd = 0;
    for (i = size - 3, p1 = p; *p1 && i; p1++, i--) {
        if (odd)
            odd = 0;
        else if (*p1 & 0x80)
            odd = 1;
    }

    for (i = 3; *p1 && i; p1++, i--)
        ;

    if (*(p1 + 1) && i == 0) {
        p[size] = '\0';
        *p1 = '.';
        *(p1 - 1) = '.';
        if (!odd && *(p1 - 2) & 0x80)
            *(p1 - 2) = '.';
    }

    return 1;
}
