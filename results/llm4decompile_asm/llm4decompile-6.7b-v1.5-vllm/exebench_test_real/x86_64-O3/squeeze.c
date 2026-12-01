void str_replace(char *str, char *old, char *new)
{
    int i, j, k;
    for (i = 0, j = 0; old[i]; i++) {
        for (k = 0; str[j] && str[j] != old[i]; j++, k++)
            str[k] = str[j];
        if (str[j] == old[i])
            j++;
        strcpy(&str[k], new);
        new++;
    }
    str[k] = '\0';
}
