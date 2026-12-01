void reverse(char *s)
{
    char *r = s;
    char t;

    if (s == NULL)
        return;

    while (*s)
        s++;
    s--;

    while (s > r) {
        t = *r;
        *r = *s;
        *s = t;
        r++;
        s--;
    }
}
