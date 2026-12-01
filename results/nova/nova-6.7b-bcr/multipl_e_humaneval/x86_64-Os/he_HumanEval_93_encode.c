char *func0(char *str, char *(*foo)(char *)) {
    char *tmp;
    char *ret;
    char *p;
    int i;

    if (!str)
        return NULL;
    if (!(ret = (char *)malloc(sizeof(char) * (strlen(str) + 1))))
        return NULL;
    p = ret;
    while ((tmp = foo(str))) {
        for (i = 0; i < strlen(tmp); i++) {
            if ((tmp[i] >= 'A' && tmp[i] <= 'Z') ||
                (tmp[i] >= 'a' && tmp[i] <= 'z')) {
                if (tmp[i] >= 'A' && tmp[i] <= 'Z')
                    p[i] = tmp[i] + 32;
                else if (tmp[i] >= 'a' && tmp[i] <= 'z')
                    p[i] = tmp[i] - 32;
            } else
                p[i] = tmp[i];
        }
        p[i] = '\0';
        str = NULL;
    }
    return ret;
}
