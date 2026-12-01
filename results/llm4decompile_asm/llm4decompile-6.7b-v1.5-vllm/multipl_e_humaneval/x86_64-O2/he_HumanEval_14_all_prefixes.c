struct sub_1160_t sub_1160(char *s)
{
    struct sub_1160_t result;
    size_t len;
    size_t i;

    if (s == NULL) {
        result.len = 0;
        result.str = NULL;
        return result;
    }

    len = strlen(s);
    result.len = len;
    result.str = malloc(len * sizeof(char *));
    if (result.str == NULL) {
        result.len = 0;
        result.str = NULL;
        return result;
    }

    for (i = 0; i < len; i++) {
        result.str[i] = malloc((i + 1) * sizeof(char));
        if (result.str[i] == NULL) {
            result.len = 0;
            result.str = NULL;
            return result;
        }
        result.str[i] = __memcpy_chk(result.str[i], s, i + 1, __GI_RTLD_GLUE(1));
        result.str[i][i] = '\0';
    }

    return result;
}
