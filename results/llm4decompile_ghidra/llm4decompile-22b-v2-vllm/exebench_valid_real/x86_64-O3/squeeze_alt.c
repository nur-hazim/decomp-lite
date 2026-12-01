void remove_chars(char *source_destination, char *remove)
{
    char *read = source_destination, *write = source_destination;
    char c, r;
    int found;

    while ((c = *read++)) {
        found = 0;
        for (r = *remove; r; r = *++remove) {
            if (c == r) {
                found = 1;
                break;
            }
        }
        if (!found) {
            *write++ = c;
        }
    }
    *write = '\0';
}
