 char *sub_10f9(char *a1, char *a2, int a3) {
    int v3 = a2 - a1;
    if (v3 <= 0) {
        return a1;
    }
    if (v3 == 1) {
        *a1 = 0;
        return a1 + 1;
    }
    *a1 = a3;
    *(a1 + 1) = 0;
    return a1 + 1;
}
