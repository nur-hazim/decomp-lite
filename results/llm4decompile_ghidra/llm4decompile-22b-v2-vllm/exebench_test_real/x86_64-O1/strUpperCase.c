void
toupper(char *s)
{
    char *cp;

    for (cp = s; *cp; cp++)
 if (*cp >= 'a' && *cp <= 'z')
     *cp -= 'a' - 'A';
}
