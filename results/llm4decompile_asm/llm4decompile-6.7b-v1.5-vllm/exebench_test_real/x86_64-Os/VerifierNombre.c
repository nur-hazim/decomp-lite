int sub_10f9(char *a, int *b)
{
    int c;
    *b = 0;
    while (*a)
    {
        c = *a++;
        if (c < '0' || c > '9')
            return 0;
        *b = *b * 10 + c - '0';
    }
    if (c == '-')
        *b = -*b;
    return 1;
}
