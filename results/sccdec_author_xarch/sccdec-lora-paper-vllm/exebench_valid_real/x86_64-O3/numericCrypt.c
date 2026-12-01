 void
humanize(char *s)
{
    static char *from = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    static char *to = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    int i;

    for (i = 0; s[i]; i++)
        for (int j = 0; from[j]; j++)
            if (s[i] == from[j])
                s[i] = to[j];
}
