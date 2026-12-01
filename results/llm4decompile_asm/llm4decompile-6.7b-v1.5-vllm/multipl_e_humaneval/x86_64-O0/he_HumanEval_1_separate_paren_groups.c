struct sub_1199_t sub_1199(char *s)
{
    struct sub_1199_t ret = { 0 };
    size_t i, len;
    char *tmp, *tmp2;
    size_t tmp_len = 0;
    int paren_level = 0;

    len = strlen(s);
    tmp = malloc(len + 1);
    if (tmp == NULL)
        return ret;

    for (i = 0; i < len; i++) {
        if (s[i] == ' ')
            continue;
        tmp[tmp_len++] = s[i];
        if (s[i] == '(')
            paren_level++;
        else if (s[i] == ')')
            paren_level--;
        if (paren_level == 0 && tmp_len > 0) {
            tmp[tmp_len] = 0;
            tmp2 = malloc(tmp_len + 1);
            if (tmp2 != NULL) {
                memcpy(tmp2, tmp, tmp_len + 1);
                tmp2 = realloc(ret.s, (ret.len + 1) * sizeof(char *));
                if (tmp2 != NULL) {
                    ret.s = tmp2;
                    ret.s[ret.len] = tmp2;
                    ret.len++;
                }
                free(tmp2);
            }
            tmp_len = 0;
        }
    }
    free(tmp);
    return ret;
}
