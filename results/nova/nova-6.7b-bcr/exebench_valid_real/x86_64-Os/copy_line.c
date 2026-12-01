static const char *func0(char *buf, const char *in, int in_len)
{
    int i;

    for (i = 0; i < in_len - 1 && in[i]!= '\r' && in[i]!= '\n'; i++)
        buf[i] = in[i];
    buf[i] = '\0';
    if (in[i] == '\r')
        i++;
    if (in[i] == '\n')
        i++;
    return in + i;
}
