int
get_line(char *buf, char *p)
{
    int i;

    i = 0;
    if (*p == ':')
      p++;
    while (*p != '!' && *p)
      buf[i++] = *p++;
    buf[i] = '\0';
    if (buf[0] > '/')
      return 1;
    return 0;
}
