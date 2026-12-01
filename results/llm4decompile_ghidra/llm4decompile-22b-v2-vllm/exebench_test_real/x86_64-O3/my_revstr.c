char *reverse(char *s)
{
    char c, *p, *q;

    if (*s)
 for (p = s, q = s + strlen(s) + 1; p < --q; p++)
     c = *p, *p = *q, *q = c;
    return s;
}
