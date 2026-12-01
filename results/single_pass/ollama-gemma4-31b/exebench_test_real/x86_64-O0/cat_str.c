char *copy_string(char *dest, char *src) {
    char *p_src = src;
    char *p_dest = dest;

    while (*p_src != '\0') {
        *p_dest = *p_src;
        p_dest++;
        p_src++;
    }

    *p_dest = '\0';
    return p_dest;
}
