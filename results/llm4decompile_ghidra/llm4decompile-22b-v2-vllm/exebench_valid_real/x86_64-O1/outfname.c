void
pluralize(char *word)
{
    char *p;

    for (p = word; *p != '\0'; p++)
        ;
    *(p - 1) = 's';
}
