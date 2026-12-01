string string_from_argv(char **argv, size_t argc) {
    string s;
    s.size = 0;
    s.capacity = 0;
    s.data = NULL;
    s.error = 0;
    s.length = 0;
    s.own = 0;
    if (argc > 0) {
        size_t i;
        size_t max_len = strlen(argv[0]);
        const char *max_str = argv[0];
        for (i = 1; i < argc; i++) {
            size_t len = strlen(argv[i]);
            if (len > max_len) {
                max_len = len;
                max_str = argv[i];
            }
        }
        s.data = malloc(max_len + 1);
        if (s.data) {
            s.data = __memcpy_chk(s.data, max_str, max_len + 1, max_len + 1);
            s.error = 4;
        }
        s.length = max_len;
    }
    return s;
}
