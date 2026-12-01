static const char *func0(const char *argv[], size_t argc) {
    if (argc < 2)
        return "Usage: script [--append] [--quiet] [--flush] [--command] [--cat] "
               "[--output=<file>] <command> [<args>...]\n";

    if (argv[0][0] == '\0')
        return "script: missing command\n";

    if (argv[1][0] == '\0')
        return "script: missing command\n";

    if (strcmp(argv[0], argv[1]) == 0)
        return "script: command must be different from script command\n";

    return NULL;
}
