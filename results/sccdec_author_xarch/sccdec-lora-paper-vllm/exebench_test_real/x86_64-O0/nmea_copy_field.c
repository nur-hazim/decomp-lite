 char *sub_116e(char *a1, char *a2, int a3) {
    while (a3 && a2 && a1 && *a2 && *a2 != ',' && *a2 != '*') {
        *a1++ = *a2++;
        a3--;
    }
    *a1 = '\0';
    return a1;
}
