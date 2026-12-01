 char *sub_1160(char *a1, char *a2) {
    char *result;
    int i;
    result = a1;
    i = 0;
    while (*a2 != '\0') {
        *a1 = *a2;
        a1++;
        a2++;
        i++;
    }
    *a1 = '\0';
    return result;
}
