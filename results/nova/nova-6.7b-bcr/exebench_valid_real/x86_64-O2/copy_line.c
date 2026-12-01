static const char *func0(char *buf, const char *text, int len)
{
    int i;
    for (i = 0; i < len - 1 && text[i]!= '\r' && text[i]!= '\n'; i++)
        buf[i] = text[i];
    buf[i] = '\0';
    text += i;
    if (*text == '\r')
        text++;
    if (*text == '\n')
        text++;
    return text;
}
