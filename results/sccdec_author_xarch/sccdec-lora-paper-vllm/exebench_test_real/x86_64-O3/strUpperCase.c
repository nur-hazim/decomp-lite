 void
to_upper(char *s)
{
    while (*s > 0) {
        if (*s >= 'a' && *s <= 'z')
            *s -= 'a' - 'A';
        s++;
    }
}
