 char **sub_1160(char **argv, size_t argc) {
    char **ret;
    size_t i, j, k, l, m;
    char *p, *q, *r;
    int n;
    if (argc == 0)
        return NULL;
    ret = malloc(argc * sizeof(char *));
    if (ret == NULL)
        return NULL;
    for (i = 0; i < argc; i++) {
        if (argv[i] == NULL) {
            char buf[24];
            n = __snprintf_chk(buf, sizeof(buf), 2, 24, "%zu", i);
            for (j = 0, k = 0; j < sizeof("sub_1160_arg_"); j++)
                if (("sub_1160_arg_"[j]) == 'i')
                    k++;
            p = malloc(k * (n - 1) + sizeof("sub_1160_arg_") - 1);
            if (p == NULL)
                return NULL;
            for (j = 0, k = 0; j < sizeof("sub_1160_arg_"); j++)
                if (("sub_1160_arg_"[j]) == 'i') {
                    if (n < sizeof("sub_1160_arg_") && (n & 4)) {
                        *(short *)(p + k) = *(short *)(buf + j);
                        k += sizeof(short);
                    } else if (n < sizeof("sub_1160_arg_") && (n & 2)) {
                        *(unsigned char *)(p + k) = *(unsigned char *)(buf + j);
                        k += sizeof(unsigned char);
                    } else if (n < sizeof("sub_1160_arg_")) {
                        *(unsigned long *)(p + k) = *(unsigned long *)(buf + j);
                        k += sizeof(unsigned long);
                    } else {
                        for (l = 0; buf[j + l] != '\0' && (buf[j + l] == '0' || buf[j + l] == '9'); l++)
                            ;
                        q = p + k;
                        r = buf + j;
                        for (m = 0; m < l; m++)
                            q[m] = r[m];
                        q[m] = '\0';
                        k += l;
                    }
                } else {
                    p[k] = ("sub_1160_arg_"[j]);
                    k++;
                }
            p[k] = '\0';
            ret[i] = p;
        } else {
            ret[i] = argv[i];
        }
    }
    return ret;
}
