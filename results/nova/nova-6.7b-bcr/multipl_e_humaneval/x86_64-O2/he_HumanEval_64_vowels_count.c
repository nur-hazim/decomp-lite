size_t func0(const char *s) {
    if (s == NULL)
        return 0;

    size_t len = strlen(s);
    size_t count = 0;
    for (size_t i = 0; i < len; i++) {
        switch (s[i]) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            count++;
            break;
        }
    }

    return count;
}
