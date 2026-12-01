void
json_string_to_buffer(char *buf, const char *str)
{
    char *cp = buf;
    *cp++ = '"';
    while (*str) {
        if (*str == '"') {
            *cp++ = '\\';
            *cp++ = '"';
        } else if (*str == '\\') {
            *cp++ = '\\';
            *cp++ = '\\';
        } else {
            *cp++ = *str;
        }
        str++;
    }
    *cp++ = '"';
    *cp++ = ' ';
    *cp++ = '\0';
}
