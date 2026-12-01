char *
s_name(char *d, char *s, char *t)
{
    char *p = d;
    int i;

    for (i = 0; i < 8; i++) {
 if (s[i] > ' ')
     *p++ = s[i];
    }
    *p++ = '.';
    for (i = 0; i < 4; i++) {
 if (t[i] > ' ')
     *p++ = t[i];
    }
    *p = '\0';
    return d;
}
