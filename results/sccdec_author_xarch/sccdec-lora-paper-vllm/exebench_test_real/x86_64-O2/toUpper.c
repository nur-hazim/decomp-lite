 void
to_upper(char *s)
{
    char *p;

    for (p = s; *p; p++)
        if (*p >= 'a' && *p <= 'z')
            *p -= 'a' - 'A';
}
