int
FUN_00101179(char *FUN_00101184, char *FUN_00101188)
{
    size_t len, len2;
    size_t i, j;
    char *str;

    if (FUN_00101184 == NULL || FUN_00101188 == NULL)
        return 0;

    len = strlen(FUN_00101184);
    len2 = strlen(FUN_00101188);

    if (len2 == 0)
        return 1;

    if (len < len2)
        return 0;

    str = malloc(len2 + 1);
    if (str == NULL)
        return 0;

    for (i = 0; i < len2; i++) {
        for (j = 0; j < len2; j++)
            str[j] = FUN_00101188[(j + i) % len2];
        str[len2] = '\0';
        if (strstr(FUN_00101184, str) != NULL) {
            free(str);
            return 1;
        }
    }

    free(str);

    return 0;
}
