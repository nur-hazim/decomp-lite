void remove_duplicates(char *str)
{
    int i, j, k;

    if (str == NULL)
        return;

    for (i = 1; str[i] != '\0'; i++) {
        for (j = 0; j < i; j++) {
            if (str[j] == str[i]) {
                str[i] = -1;
                break;
            }
        }
    }

    for (i = 1; str[i] != '\0'; i++) {
        if (str[i] == -1) {
            j = i;
            while (str[j] == -1)
                j++;
            k = i;
            while (str[k] != '\0') {
                if (str[k] != -1) {
                    str[i] = str[k];
                    str[k] = -1;
                    i++;
                }
                k++;
            }
            str[i] = '\0';
            break;
        }
    }
}
