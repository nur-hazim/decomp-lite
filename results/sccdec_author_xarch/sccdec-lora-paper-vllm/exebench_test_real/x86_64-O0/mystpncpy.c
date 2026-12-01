 char *sub_116e(char *a1, char *a2, int a3) {
    int i;
    for (i = 0; i < a3 && *a2; i++)
        *a1++ = *a2++;
    *a1 = '\0';
    return a1;
}
