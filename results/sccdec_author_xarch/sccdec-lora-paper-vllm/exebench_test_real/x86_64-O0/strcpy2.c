 char *sub_10f9(char *a1, char *a2) {
    char *result;
    result = a1;
    if (a1 != (char *)0 && a2 != (char *)0) {
        while ((*a1++ = *a2++) != '\0') {
            ;
        }
    }
    return result;
}
