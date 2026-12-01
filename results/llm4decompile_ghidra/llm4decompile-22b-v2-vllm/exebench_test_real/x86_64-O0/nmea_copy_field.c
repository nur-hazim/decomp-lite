char *
copy_string(char *dest, char *src, int max_len)
{
    while(max_len-- && src && dest && *src && *src != ',' && *src != '*')
        *dest++ = *src++;
    *dest = 0;
    return dest;
}
