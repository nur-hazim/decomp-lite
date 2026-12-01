void sub_1160(char *s, int n, char c, char d)
{
    for (int i = 0; i < n; i++)
        if (s[i] == c)
            s[i] = d;
}
