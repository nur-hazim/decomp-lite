void func0(char *str, int len, int *start, int *end, int *start2, int *end2,
             int *start3, int *end3) {
    int i, j;
    *start = *start2 = *start3 = 0;
    for (i = 0; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xbe') {
            *start = i;
            break;
        }
    }
    for (i = *start; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xbd') {
            *start2 = i;
            break;
        }
    }
    for (i = *start2; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xbc') {
            *start3 = i;
            break;
        }
    }
    *end = *end2 = *end3 = len;
    for (i = *start; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xbf') {
            *end = i;
            break;
        }
    }
    for (i = *start2; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xb9') {
            *end2 = i;
            break;
        }
    }
    for (i = *start3; i < len; i++) {
        if (str[i] == '\xcb' && str[i + 1] == '\xb8') {
            *end3 = i;
            break;
        }
    }
}
