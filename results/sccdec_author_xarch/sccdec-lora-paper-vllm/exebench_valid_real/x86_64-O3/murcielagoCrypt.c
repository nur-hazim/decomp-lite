 void
murcielagoCrypt(char *s)
{
    static char *from = "abcdefghijklmnopqrstuvwxyz";
    static char *to = "MNOPQRSTUVWXYZABCDEFGHIJKL";
    int i;

    for (i = 0; s[i]; i++)
        for (int j = 0; from[j]; j++)
            if (s[i] == from[j])
                s[i] = to[j];
}
