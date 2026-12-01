char *sort_words_in_string(char *str) {
    size_t len, i, j, k, l;
    char *buf, *tmp, c;

    if (str == NULL)
        return NULL;

    len = strlen(str) + 1;
    buf = malloc(len);
    if (buf == NULL)
        return NULL;

    tmp = __memcpy_chk(buf, str, len, len);

    for (i = 0; i < len - 1; i++) {
        if (tmp[i] == ' ')
            continue;

        for (j = i; j < len; j++)
            if (tmp[j] == ' ')
                break;

        for (k = 0; k < j - i - 1; k++)
            for (l = 0; l < j - i - k - 1; l++)
                if (tmp[i + l] > tmp[i + l + 1]) {
                    c = tmp[i + l];
                    tmp[i + l] = tmp[i + l + 1];
                    tmp[i + l + 1] = c;
                }

        i = j - 1;
    }

    return tmp;
}
