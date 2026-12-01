void
to_lower(char *s, int len)
{
    int i;

    for (i = 0; i < len; i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] += 'a' - 'A';
    }
}
