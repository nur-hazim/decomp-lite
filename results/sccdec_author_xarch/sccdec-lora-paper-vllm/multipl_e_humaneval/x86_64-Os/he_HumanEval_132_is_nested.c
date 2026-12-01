uchar sub_10f9(char *s) {
    uchar state = 0;
    while (s && *s) {
        switch (state) {
        case 0:
            if (*s == '[') {
                state = 1;
            }
            break;
        case 1:
            if (*s == '[') {
                state = 2;
            } else {
                return 0;
            }
            break;
        case 2:
            if (*s == ']') {
                state = 3;
            }
            break;
        case 3:
            if (*s == ']') {
                return 1;
            }
            break;
        }
        s++;
    }
    return 0;
}
