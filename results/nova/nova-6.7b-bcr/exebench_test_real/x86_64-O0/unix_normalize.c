char *func0(char *s, char *first, char *second) {
    char *result = s;
    int i;
    for (i = 0; i < 8 && *first >''; i++, result++, first++)
        *result = *first;
    if (*second >'') {
        *result++ = '.';
        for (i = 0; i < 3 && *second >''; i++, result++, second++)
            *result = *second;
    }
    *result = '\0';
    return s;
}
