int func0(char *s) {
    int i, j, k;
    for (i = 0; i < 3; i++) {
        if (s[i] == '\0')
            return 0;
        switch (s[i]) {
        case 'A':
            j = 1;
            break;
        case 'H':
            j = 2;
            break;
        case '9':
            j = 3;
            break;
        case 'T':
            j = 4;
            break;
        case '8':
            j = 0;
            break;
        default:
            j = 5;
        }
        s[i] = j;
    }
    if (j * s[1] * s[2] == 0)
        return 0;
    return 16 * (s[0] - 1) + s[1] + s[2] - 4;
}
