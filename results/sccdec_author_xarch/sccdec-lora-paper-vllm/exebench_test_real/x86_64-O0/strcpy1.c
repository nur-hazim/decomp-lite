 void sub_10f9(char *a1, char *a2) {
    int i = 0;
    for (i = 0; a2[i] != '\0'; i++) {
        a1[i] = a2[i];
    }
    a1[i] = '\0';
}
