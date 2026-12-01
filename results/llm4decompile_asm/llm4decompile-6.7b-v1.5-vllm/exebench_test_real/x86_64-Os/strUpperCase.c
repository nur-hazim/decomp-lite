void sub_10f9(char *s)
{
    int i;
    for (i = 0; s[i] > 0; i++)
        if (s[i] > 96)
            s[i] -= 32;
}
