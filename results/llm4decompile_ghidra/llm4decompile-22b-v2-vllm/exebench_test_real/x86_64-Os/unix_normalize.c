char *
make_name (char *buf, char *name, char *ext)
{
    char *p = buf;
    int i;

    for (i = 0; i < 8 && name[i] > ' '; i++)
        *p++ = name[i];

    if (*ext > ' ') {
        *p++ = '.';
        for (i = 0; i < 3 && ext[i] > ' '; i++)
            *p++ = ext[i];
    }

    *p = '\0';
    return buf;
}
