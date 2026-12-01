uchar sub_116e(uchar *a1) {
    uchar result = 0;
    int i;
    for (i = 0; i < 3; i++) {
        switch (a1[i]) {
        case 'A':
            a1[i] = 1;
            break;
        case 'B':
            a1[i] = 2;
            break;
        case 'C':
            a1[i] = 3;
            break;
        case 'D':
            a1[i] = 4;
            break;
        case '\0':
            return 0;
        default:
            a1[i] = 0;
            break;
        }
    }
    if (a1[0] * a1[1] * a1[2] != 0) {
        result = (a1[0] - 1) * 16 + a1[1] + (a1[2] - 1) * 4;
    } else {
        result = 0;
    }
    return result;
}
