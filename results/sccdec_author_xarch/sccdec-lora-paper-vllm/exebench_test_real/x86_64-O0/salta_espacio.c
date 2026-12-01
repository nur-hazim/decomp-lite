 int sub_10f9(char *a1, int a2, int *a3, int *a4) {
    *a4 = *a3;
    while (++*a3 < a2 && (a1[*a3] == ' ' || a1[*a3] == '\n'))
        ;
    if (*a3 == a2)
        return -1;
    return 0;
}
