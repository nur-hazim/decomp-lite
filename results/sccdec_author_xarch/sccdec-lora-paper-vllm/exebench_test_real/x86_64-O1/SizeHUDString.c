 void sub_10f9(char *s, int *a, int *b) {
    int i, j, k;
    i = 0;
    j = 0;
    k = 1;
    while (*s != '\0') {
        if (*s == '\n') {
            i = 0;
            k++;
        } else {
            i++;
            if (i > j) {
                j = i;
            }
        }
        s++;
    }
    *a = j * 8;
    *b = k * 8;
}
