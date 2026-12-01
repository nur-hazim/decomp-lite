static void func0(const char *s, int *i)
{
    if ((unsigned char)s[*i - 1] == 0xC0 &&
        (unsigned char)s[*i - 1] == 0x80)
        *i -= 1;
}
