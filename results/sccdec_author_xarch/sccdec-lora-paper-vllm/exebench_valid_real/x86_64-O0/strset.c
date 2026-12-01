 char *sub_10f9(char *a1, int a2) {
    char *result;
    result = a1;
    while (*result) {
        *result++ = a2;
    }
    return a1;
}
