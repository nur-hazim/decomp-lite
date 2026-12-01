void reverse(char *s)
{
    char *r = s;
    char t;

    if (s == NULL)
        return;

    while (*s)
        s++;

    while (r < --s) {
        t = *r;
        *r = *s;
        *s = t;
        r++;
    }
}
