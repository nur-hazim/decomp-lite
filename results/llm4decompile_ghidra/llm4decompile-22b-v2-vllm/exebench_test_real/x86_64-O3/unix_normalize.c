char *
mk_temp(char *filename, char *id, char *ext)
{
    char *p;
    int i;

    p = filename;
    if (*id > ' ') {
 *p++ = *id++;
 for (i = 1; i < 8 && *id > ' '; i++)
     *p++ = *id++;
    }
    if (*ext > ' ') {
 *p++ = '.';
 for (i = 0; i < 3 && *ext > ' '; i++)
     *p++ = *ext++;
    }
    *p = '\0';
    return filename;
}
