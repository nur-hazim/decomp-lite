void sub_10f9(char *s)
{
    if (*s)
    {
        if (*s >= 'a' && *s <= 'z')
            *s -= 0x20;
        sub_10f9(s + 1);
    }
}
