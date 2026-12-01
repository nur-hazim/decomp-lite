int func0(char *s) {
    int i, j, k;
    for (i = 0; i < 3; i++) {
        switch (s[i]) {
        case 'A':
            s[i] = 1;
            break;
        case 'H':
            s[i] = 2;
            break;
        case '9':
            s[i] = 3;
            break;
        case '8':
            s[i] = 4;
            break;
        case 'T':
            s[i] = 5;
            break;
        case 'J':
            s[i] = 6;
            break;
        case 'Q':
            s[i] = 7;
            break;
        case 'K':
            s[i] = 8;
            break;
        case '0':
            s[i] = 9;
            break;
        }
    }
    if (s[0] * s[1] * s[2] == 0)
        return 0;
    return (s[0] - 1) * 16 + s[1] * 4 + s[2] - 4;
}
