void
strncpy(char *dst, const char *src, int n)
{
    int i;
    for (i = 0; i < n && *src != '\0'; i++) {
        *dst++ = *src++;
    }
    *dst = '\0';
}
