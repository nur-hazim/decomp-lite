void str_replace(char *str, char *old, char *new)
{
    int i, j, k;
    for (i = 0, j = 0; str[i]; i++) {
        for (k = 0; old[k] && old[k] == str[i]; k++, i++);
        if (old[k]) {
            str[j++] = str[i];
        } else {
            for (k = 0; new[k]; k++, j++)
                str[j] = new[k];
        }
    }
    str[j] = '\0';
}
