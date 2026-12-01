void sub_118e(char *s, char c)
{
    char *p = strrchr(s, c);
    if (p != NULL)
        *p = '\0';
}
