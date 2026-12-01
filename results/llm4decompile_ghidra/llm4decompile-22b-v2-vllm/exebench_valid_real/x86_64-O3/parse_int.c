int get_int(const char *s, int *val)
{
    int sign = 0;
    unsigned int i = 0;
    int factor = 1;

    *val = 0;

    if (s[0] == '-')
        sign = 1;

    while (s[i + 1])
    {
        factor *= 10;
        i++;
    }

    i = 0;

    if (sign)
        i++;

    while (s[i])
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            if (sign)
                factor /= 10;

            *val += ((s[i] - '0') * factor);
        }
        else
            return 0;

        i++;
    }

    if (sign)
        *val *= -1;

    return 1;
}
