size_t sub_10f9(char *s) {
    size_t i = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s != '\0') {
        switch (*s) {
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        case 'J':
        case 'Q':
        case 'K':
        case 'A':
        case 'j':
        case 'q':
        case 'k':
        case 'a':
            i++;
        }
        s++;
    }
    return i;
}
