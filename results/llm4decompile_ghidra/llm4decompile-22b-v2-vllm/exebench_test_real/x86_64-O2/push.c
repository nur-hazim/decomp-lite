void append(char *s, int *len, char c)
{
    if (*len < 100)
        s[++(*len)] = c;
}
