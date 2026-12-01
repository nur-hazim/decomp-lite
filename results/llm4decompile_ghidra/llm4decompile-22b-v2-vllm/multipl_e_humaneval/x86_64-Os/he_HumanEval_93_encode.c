char *rot13(char *str)
{
    char *rotated = NULL;
    size_t len;
    size_t i;

    if (str) {
        len = strlen(str);
        rotated = malloc(len + 1);
        if (rotated) {
            for (i = 0; i != len; ++i) {
                char c = str[i];
                if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
                    if (c >= 'a' && c <= 'm') {
                        c += 13;
                    } else if (c >= 'A' && c <= 'M') {
                        c += 13;
                    } else if (c >= 'n' && c <= 'z') {
                        c -= 13;
                    } else if (c >= 'N' && c <= 'Z') {
                        c -= 13;
                    }
                }
                rotated[i] = c;
            }
            rotated[i] = '\0';
        }
    }
    return rotated;
}
