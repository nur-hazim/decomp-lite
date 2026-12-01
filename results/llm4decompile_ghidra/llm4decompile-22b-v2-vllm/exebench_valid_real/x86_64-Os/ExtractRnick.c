int
get_line(char *buf, char *ptr)
{
    char *bp = buf;

    if (*ptr == ':')
 ptr++;
    while (*ptr != '!' && *ptr != '\0')
 *bp++ = *ptr++;
    *bp = '\0';
    return buf[0] > '/';
}
