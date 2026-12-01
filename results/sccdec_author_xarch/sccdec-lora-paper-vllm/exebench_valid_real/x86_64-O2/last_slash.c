uchar sub_1160(char *s, int *a, int *b) {
    int i = 0;
    int j = 0;
    int k = 0;
    while (*s) {
        if (*s == '/') {
            i++;
            j = k;
        }
        k++;
        s++;
        if (k == 256) {
            break;
        }
    }
    *a = i;
    *b = k;
    return j;
}
