ull sub_112e(char *s) {
    ull i, j, k;
    for (i = 0; i < 3; i++) {
        if (s[i] == '\0')
            return 0;
        switch (s[i]) {
            case 'A':
                s[i] = 0;
                break;
            case 'C':
                s[i] = 1;
                break;
            case 'G':
                s[i] = 2;
                break;
            case 'T':
                s[i] = 3;
                break;
            case 'U':
                s[i] = 4;
                break;
            default:
                return 0;
        }
    }
    j = s[0] * s[1] * s[2];
    if (j == 0)
        return 0;
    k = s[0] - 1;
    return k * 16 + s[1] * 4 + s[2] - 1;
}
