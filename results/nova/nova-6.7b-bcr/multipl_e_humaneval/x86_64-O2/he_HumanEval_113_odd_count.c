static char *func0(char **argv, size_t argc) {
    char *result = NULL;
    if (argc) {
        result = (char *)malloc(argc * sizeof(char));
        if (result) {
            size_t i, j;
            for (i = 0; i < argc; i++) {
                int len = strlen(argv[i]);
                int count = 0;
                for (j = 0; j < len; j++) {
                    if (argv[i][j] == 'i') {
                        count++;
                    }
                }
                if (count > 0) {
                    int pos = len - count;
                    int k;
                    for (k = 0; k < count; k++) {
                        result[pos + k] = argv[i][k];
                    }
                }
            }
        }
    }
    return result;
}
