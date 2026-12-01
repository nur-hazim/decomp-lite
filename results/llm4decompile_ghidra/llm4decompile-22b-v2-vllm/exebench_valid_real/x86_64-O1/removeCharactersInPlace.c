void remove_chars(char *string, const char *bad_chars)
{
    char *p1 = string, *p2 = string;
    char c, c2;

    while ((c = *p1++)) {
        for (p2 = (char *) bad_chars; (c2 = *p2++);) {
            if (c == c2) break;
        }
        if (!c2) *string++ = c;
    }
    *string = '\0';
}
