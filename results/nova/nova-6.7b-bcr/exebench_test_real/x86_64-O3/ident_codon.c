int func0(char *s) {
    int h, m, i;
    for (i = 0; i < 3; i++) {
        switch (s[i]) {
        case 'A':
        case 'P':
            s[i] = 1;
            break;
        case 'B':
        case 'C':
        case 'D':
        case 'E':
        case 'F':
        case 'G':
            s[i] = 2;
            break;
        case 'H':
        case 'I':
            s[i] = 3;
            break;
        case 'J':
        case 'K':
        case 'L':
            s[i] = 4;
            break;
        case 'M':
        case 'N':
        case 'O':
            s[i] = 5;
            break;
        case 'P':
        case 'R':
        case 'S':
            s[i] = 6;
            break;
        case 'T':
        case 'U':
        case 'V':
            s[i] = 7;
            break;
        case 'W':
        case 'X':
        case 'Y':
            s[i] = 8;
            break;
        case 'Z':
            s[i] = 9;
            break;
        default:
            s[i] = 0;
        }
    }
    h = s[0] * 10 + s[1];
    m = s[2] * 10 + s[3];
    if (h == 0)
        return m;
    return h * 60 + m;
}
