 void sub_10f9 (char *a1, char a2) {
    char *l1 = a1;
    char l2 = a2;
    int i;
    for (i = 0; i < 10; i++) {
        *l1 = l2;
        l1++;
    }
}
