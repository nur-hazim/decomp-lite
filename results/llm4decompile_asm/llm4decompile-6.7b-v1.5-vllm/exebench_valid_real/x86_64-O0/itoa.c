void sub_116e(unsigned long int a, char *b)
{
    unsigned long int c;
    char *d;

    c = a;
    d = b;
    d++;
    do
    {
        c /= 10;
        if (c == 0)
        {
            *d = '\0';
            do
            {
                *--d = (char)((a % 10) + '0');
                a /= 10;
            }
            while (a != 0);
            return;
        }
    }
    while (1);
}
