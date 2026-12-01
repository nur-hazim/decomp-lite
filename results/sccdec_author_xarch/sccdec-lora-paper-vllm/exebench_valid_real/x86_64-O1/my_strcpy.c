 void sub_112e(char *a1, char *a2) {
    int i;
    i = 0;
    while (*a2 != '\0') {
        *a1 = *a2;
        a1++;
        a2++;
        i++;
    }
    *a1 = '\0';
}
