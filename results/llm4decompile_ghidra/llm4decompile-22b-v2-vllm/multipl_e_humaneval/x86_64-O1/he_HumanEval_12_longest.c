string_t FUN_00101159(char **argv, size_t argc)
{
    string_t result = {0, 0, NULL};
    if (argc) {
        result.data = argv[0];
        result.size = strlen(result.data);
        for (size_t i = 1; i < argc; i++) {
            size_t len = strlen(argv[i]);
            if (len > result.size) {
                result.size = len;
                result.data = argv[i];
            }
        }
        size_t bufsize = result.size + 1;
        result.data = malloc(bufsize * sizeof(char));
        if (result.data)
            __memcpy_chk((void *)result.data, (void *)result.data, bufsize, bufsize);
        result.flags = 0x04;
    }
    return result;
}
