void sub_112c(char *s)
{
    unsigned int i, j;
    for (i = 0; s[i]; i++)
        ;
    for (j = 0; j < i / 2; j++)
    {
        char c = s[j];
        s[j] = s[i - j - 1];
        s[i - j - 1] = c;
    }
}
