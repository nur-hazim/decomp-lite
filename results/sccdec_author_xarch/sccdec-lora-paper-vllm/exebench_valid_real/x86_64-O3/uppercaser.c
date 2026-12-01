 void
to_upper(char *s)
{
    while (*s) {
        if (*s >= 'a' && *s <= 'z')
            *s -= 'a' - 'A';
        s++;
    }
}
