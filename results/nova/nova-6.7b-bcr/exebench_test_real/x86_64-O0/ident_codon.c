int func0(char *s) {
    int i, j, k;
    k = 0;
    for (i = 0; i < 3; i++) {
        if (s[i] == 0)
            return 0;
        if (s[i] < 0 || s[i] > 117)
            return 0;
        switch (s[i]) {
        case 'A':
            s[i] = 1;
            break;
        case 'B':
            s[i] = 2;
            break;
        case 'C':
            s[i] = 3;
            break;
        case 'D':
            s[i] = 4;
            break;
        default:
            return 0;
        }
    }
    if (s[0] * s[1] * s[2]!= 0)
        k = (s[0] - 1) * 16 + (s[1] - 1) * 4 + (s[2] - 1);
    else
        k = 0;
    return k;
}
