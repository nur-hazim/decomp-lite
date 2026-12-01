char *
str_reverse(char *str)
{
    int i, j, mid, len, itmp;
    char *tmp, *str2;

    if (str == NULL)
        return NULL;

    len = strlen(str);
    mid = len / 2;

    for (i = 0; i < mid; i++) {
        itmp = i;
        for (j = len - 1 - i; j > mid; j--) {
            if (str[itmp] != str[j]) {
                break;
            }
            itmp++;
        }
        if (j <= mid) {
            break;
        }
    }

    tmp = (char *)malloc((size_t)(len + i + 1));
    if (tmp == NULL)
        return NULL;

    strcpy(tmp, str);
    str2 = tmp + len;

    for (j = 0; j < i; j++) {
        *str2 = str[i - 1 - j];
        str2++;
    }
    *str2 = '\0';

    return tmp;
}
