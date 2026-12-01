struct sub_1140_t sub_1140(char *s)
{
    struct sub_1140_t ret;
    size_t i, j, k, l;
    bool in_word;

    if (s == NULL)
        return ret;

    ret.count = 0;
    ret.strings = NULL;

    for (i = 0, in_word = false; s[i] != '\0'; i++) {
        if (s[i] == ' ')
            continue;
        if (s[i] == ',') {
            in_word = false;
            continue;
        }
        if (!in_word) {
            in_word = true;
            ret.count++;
        }
    }

    if (ret.count == 0)
        return ret;

    ret.strings = malloc(ret.count * sizeof(char *));
    if (ret.strings == NULL)
        return ret;

    for (i = 0, j = 0, k = 0; s[i] != '\0' && j < ret.count; i++) {
        if (s[i] == ' ' || s[i] == ',')
            continue;
        for (l = i; s[l] != '\0' && s[l] != ' ' && s[l] != ','; l++)
            ;
        ret.strings[j] = malloc(l - i + 1);
        if (ret.strings[j] == NULL)
            return ret;
        ret.strings[j] = __memcpy_chk(ret.strings[j], s + i, l - i, l - i + 1);
        ret.strings[j][l - i] = '\0';
        j++;
        i = l;
    }

    return ret;
}
