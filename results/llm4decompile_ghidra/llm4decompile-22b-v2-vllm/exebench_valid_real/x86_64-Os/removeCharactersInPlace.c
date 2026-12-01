void remove_chars(char *string, const char *bad_chars) {
    char *p1 = string, *p2 = string;
    char c, b;

    while ((c = *p1++)) {
        for (p2 = (char *) bad_chars; (b = *p2++);) {
            if (c == b) break;
        }
        if (!b) *string++ = c;
    }
    *string = '\0';
}
