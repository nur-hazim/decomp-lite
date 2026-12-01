void
toupper_string(char *str)
{
    char *cp;

    for (cp = str; *cp > '\0'; cp++)
 if (*cp >= 'a' && *cp <= 'z')
     *cp -= 'a' - 'A';
}
