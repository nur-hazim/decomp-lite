uchar sub_112e(char *s, int *a, int *b) {
    int i = 0;
    int j = 0;
    int k = 0;
    while (*s && i < 256) {
        if (*s == '/') {
            j = i;
            k++;
        }
        i++;
        s++;
    }
    *a = k;
    *b = i;
    return j;
}
