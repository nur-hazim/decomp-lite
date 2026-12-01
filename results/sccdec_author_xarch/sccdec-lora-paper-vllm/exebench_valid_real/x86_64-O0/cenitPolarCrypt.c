 void sub_10f9(char *a1) {
    int i;
    int j;
    char *s1 = "0123456789";
    char *s2 = "0123456789";
    for (i = 0; a1[i]; i++) {
        for (j = 0; s1[j]; j++) {
            if (a1[i] == s1[j]) {
                a1[i] = s2[j];
                break;
            }
        }
    }
}
