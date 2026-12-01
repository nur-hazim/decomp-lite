 void
s_machine_to_human(char *dst, const char *src)
{
    int i = 0;
    while (*src != '\r') {
        dst[i++] = *src++;
        if (*src == '\0')
            break;
    }
}
