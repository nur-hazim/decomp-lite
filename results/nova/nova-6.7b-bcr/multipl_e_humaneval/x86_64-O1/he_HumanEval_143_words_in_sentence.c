char *func0(char *str) {
    char *p;
    char buf[128];
    int i, j, k, l;

    while (str) {
        p = str;
        while (p && *p!='')
            p++;
        l = p - str;
        if (l > 0) {
            for (i = 0; i < l; i++)
                buf[i] = str[i];
            buf[i] = '\0';
            p = expand(buf);
            if (p) {
                strncpy(p, p, l);
                for (i = l, j = 0; i < strlen(p); i++, j++)
                    p[i] = str[j];
                str = p;
            }
        }
        while (str && *str =='')
            str++;
    }
    return str;
}
