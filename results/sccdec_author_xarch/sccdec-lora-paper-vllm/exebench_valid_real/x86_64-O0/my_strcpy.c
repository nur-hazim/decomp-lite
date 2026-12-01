 char *sub_116e(char *a1, char *a2) {
    int i;
    for (i = 0; a2[i]; i++)
        a1[i] = a2[i];
    a1[i] = 0;
    return a1;
}
