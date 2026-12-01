static char *func0(const char **argv, size_t argc) {
    if (argv && argc) {
        char *result = NULL;
        size_t i;
        for (i = 0; i < argc; i++) {
            const char *arg = argv[i];
            if (arg) {
                int len = 0;
                bool seen[128] = {false};
                const char *p;
                for (p = arg; *p; p++) {
                    if (!seen[*p]) {
                        seen[*p] = true;
                        len++;
                    }
                }
                if (!result || len > strlen(result)) {
                    char *candidate = (char *)malloc(len + 1);
                    if (candidate) {
                        candidate[len] = '\0';
                        int j = 0;
                        for (p = arg; *p; p++) {
                            if (!seen[*p]) {
                                candidate[j++] = *p;
                            }
                        }
                        result = candidate;
                    }
                }
            }
        }
        return result;
    }
    return NULL;
}
