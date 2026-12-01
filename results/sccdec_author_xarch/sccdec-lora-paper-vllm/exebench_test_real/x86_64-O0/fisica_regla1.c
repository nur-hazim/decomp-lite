 void sub_116e(char *a1, char *a2, char *a3, char *a4) {
    *a4 = *a1++;
    while (*a1 != '\0') {
        if (*a1 == 'A' || *a1 == 'E' || *a1 == 'I' || *a1 == 'O' || *a1 == 'U') {
            *(a4 + 1) = *a1;
            break;
        }
        a1++;
    }
    *(a4 + 2) = *a2;
    *(a4 + 3) = *a3;
    *(a4 + 4) = '\0';
}
