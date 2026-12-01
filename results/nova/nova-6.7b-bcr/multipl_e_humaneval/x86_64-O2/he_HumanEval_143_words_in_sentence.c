char *func0(char *str) {
    char *ret;
    char buf[128];
    int i, j, k, l;

    if (str == NULL)
        return NULL;

    l = strlen(str);
    for (i = 0; i < l; i++) {
        while (i < l && str[i] =='')
            i++;
        k = i;
        while (i < l && str[i]!='')
            i++;
        if (i - k > 1) {
            if ((i - k) % 2 == 0) {
                for (j = 0; j < i - k; j++)
                    buf[j] = str[k + j];
                buf[j] = '\0';
                ret = strdup(buf);
                if (ret == NULL)
                    return NULL;
                ret = func0(ret);
                if (ret == NULL)
                    return NULL;
            } else {
                for (j = 3; j * j <= i - k; j += 2) {
                    if ((i - k) % j == 0)
                        break;
                }
                if (j * j > i - k) {
                    for (j = 0; j < i - k; j++)
                        buf[j] = str[k + j];
                    buf[j] = '\0';
                    ret = strdup(buf);
                    if (ret == NULL)
                        return NULL;
                    ret = func0(ret);
                    if (ret == NULL)
                        return NULL;
                }
            }
        }
    }
    return ret;
}
