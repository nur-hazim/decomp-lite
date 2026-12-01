int func0(char *str, char c, int size) {
    int i;

    if (str == NULL)
        return 0;

    for (i = 0; str[i]!= '\0'; i++)
        ;

    if (i >= size - 1)
        return 0;

    str[i] = c;
    str[i + 1] = '\0';

    return 1;
}
