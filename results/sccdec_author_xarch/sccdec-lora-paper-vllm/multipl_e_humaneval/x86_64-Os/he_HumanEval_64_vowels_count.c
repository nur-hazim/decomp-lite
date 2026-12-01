 int sub_1119(char *s) {
    size_t i;
    size_t len;
    int count;
    if (s == NULL) {
        return 0;
    }
    len = strlen(s);
    count = 0;
    for (i = 0; i < len; i++) {
        switch (s[i]) {
            case 'A':
            case 'C':
            case 'G':
            case 'T':
            case 'a':
            case 'c':
            case 'g':
            case 't':
                break;
            default:
                return count;
        }
        if (i == len - 1) {
            count++;
        }
    }
    return count;
}
