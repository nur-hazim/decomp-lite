static const char *func0(const char *argv[], size_t argc) {
    if (argc < 2)
        return "Usage: script [--append] [--quiet] [--flush] [--command] [--cat] "
               "[--output=<file>] <command> [<args>...]\n";

    if (argv[0][0] == '\0')
        return "script: missing command\n";

    if (strcmp(argv[0], "--append") == 0)
        return "script: --append is not supported\n";

    if (strcmp(argv[0], "--quiet") == 0)
        return "script: --quiet is not supported\n";

    if (strcmp(argv[0], "--flush") == 0)
        return "script: --flush is not supported\n";

    if (strcmp(argv[0], "--command") == 0)
        return "script: --command is not supported\n";

    if (strcmp(argv[0], "--cat") == 0)
        return "script: --cat is not supported\n";

    if (strcmp(argv[0], "--output=-") == 0)
        return "script: --output=- is not supported\n";

    return "script: command not found\n";
}
