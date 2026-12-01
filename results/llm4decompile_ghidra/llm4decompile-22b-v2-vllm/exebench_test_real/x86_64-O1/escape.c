void escape_string(char *dest, char *src)
{
    int dp = 0;
    int sp = 0;

    while (src[sp] != 0) {
        if (src[sp] == '\t') {
            dest[dp++] = '\\';
            dest[dp++] = 't';
            sp++;
        } else if (src[sp] == '\n') {
            dest[dp++] = '\\';
            dest[dp++] = 'n';
            sp++;
        } else {
            dest[dp++] = src[sp++];
        }
    }
    dest[dp] = 0;
}
