void append(char c, char s[], int *len)
{
    if (*len < 100)
        s[++(*len)] = c;
}
