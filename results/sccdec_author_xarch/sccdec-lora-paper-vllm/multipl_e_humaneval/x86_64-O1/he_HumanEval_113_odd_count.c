 char **sub_1159(char **argv, size_t argc) {
    char **result = NULL;
    if (argc > 0) {
        result = malloc(argc * sizeof(char *));
        if (result != NULL) {
            for (size_t i = 0; i < argc; i++) {
                char *arg = argv[i];
                if (arg != NULL) {
                    char buf[24];
                    int n = __snprintf_chk(buf, sizeof(buf), 2, 24, "%zu", i);
                    if (n < 0) {
                        n = 0;
                    }
                    size_t len = 0;
                    for (size_t j = 0; j < sizeof("i"); j++) {
                        if (buf[j] == 'i') {
                            len++;
                        }
                    }
                    len *= n - 1;
                    for (size_t j = 0; j < sizeof("i"); j++) {
                        if (buf[j] == 'i') {
                            len++;
                        }
                    }
                    char *s = malloc(len);
                    if (s != NULL) {
                        size_t j = 0;
                        size_t k = 0;
                        for (size_t l = 0; l < n; l++) {
                            for (size_t m = 0; m < sizeof("i"); m++) {
                                if (buf[m] == 'i') {
                                    s[j] = arg[k];
                                    j++;
                                }
                                k++;
                            }
                        }
                        s[j] = '\0';
                        result[i] = s;
                    } else {
                        result = NULL;
                        break;
                    }
                } else {
                    result = NULL;
                    break;
                }
            }
        }
    }
    return result;
}
