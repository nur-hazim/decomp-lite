 void sub_10f9(char *a1, char *a2, int a3) {
    while (a3 > 0 && *a2 != '\0') {
        *a1 = *a2;
        a3--;
        a2++;
        a1++;
    }
    *a1 = '\0';
}
