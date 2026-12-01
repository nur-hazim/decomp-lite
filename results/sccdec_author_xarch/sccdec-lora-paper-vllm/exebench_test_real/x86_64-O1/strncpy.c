 void sub_10f9(char *a1, char *a2, int a3) {
    int i;
    for (i = 0; i < a3; i++) {
        if (*a2 == 0) {
            break;
        }
        *a1 = *a2;
        a1++;
        a2++;
    }
    *a1 = 0;
}
