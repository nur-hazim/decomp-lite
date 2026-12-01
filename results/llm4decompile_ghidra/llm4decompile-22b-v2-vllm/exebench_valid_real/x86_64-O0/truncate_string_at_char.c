char *
remove_char(char *s, char c)
{
    char *ptr;

    for (ptr = s; *ptr != '\0'; ptr++) {
 if (*ptr == c) {
     *ptr = '\0';
 }
    }
    return s;
}
