 char *sub_10f9(char *a1, char a2) {
    char *result;
    result = a1;
    while (*a1) {
        *a1 = *a1;
        if (*a1 != a2) {
            result = a1 + 1;
        }
        a1++;
    }
    *a1 = 0;
    return result;
}
