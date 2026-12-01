static char **func0(const char *str) {
    char **ret = NULL;
    size_t count = 0;
    size_t len = 0;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    size_t l = 0;
    size_t m = 0;
    size_t n = 0;
    size_t o = 0;
    size_t p = 0;
    size_t q = 0;
    size_t r = 0;
    size_t s = 0;
    size_t t = 0;
    size_t u = 0;
    size_t v = 0;
    size_t w = 0;
    size_t x = 0;
    size_t y = 0;
    size_t z = 0;

    if (!str) {
        return NULL;
    }

    for (i = 0; str[i]!= '\0'; i++) {
        if (str[i] == ',' || str[i] =='') {
            count++;
        }
    }

    if (count > 0) {
        ret = (char **)malloc(sizeof(char *) * count);
    }

    if (ret) {
        for (i = 0; i < count; i++) {
            for (j = i; str[j]!= '\0' && str[j]!='' && str[j]!= ',';
                 j++) {
            }
            len = j - i;
            ret[i] = (char *)malloc(sizeof(char) * (len + 1));
            ret[i][len] = '\0';
            for (k = i, l = 0; k < j; k++, l++) {
                ret[i][l] = str[k];
            }
        }
    }

    return ret;
}
