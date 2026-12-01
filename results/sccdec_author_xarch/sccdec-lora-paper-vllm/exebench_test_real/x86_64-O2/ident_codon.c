uchar sub_1160(char *s) {
    uchar i;
    for (i = 0; i < 3; i++) {
        switch (s[i]) {
        case 'A':
            s[i] = 0;
            break;
        case 'B':
            s[i] = 1;
            break;
        case 'C':
            s[i] = 2;
            break;
        case 'D':
            s[i] = 3;
            break;
        case 'E':
            s[i] = 4;
            break;
        default:
            return 0;
        }
    }
    if (s[0] * s[1] * s[2] == 0) {
        return 0;
    }
    return (s[0] - 1) * 16 + s[1] * 4 + s[2] - 1;
}
