 size_t sub_10f9(char *s) {
    size_t result = 0;
    if (s != NULL) {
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
                ++result;
                break;
            default:
                break;
            }
            ++s;
        }
    }
    return result;
}
