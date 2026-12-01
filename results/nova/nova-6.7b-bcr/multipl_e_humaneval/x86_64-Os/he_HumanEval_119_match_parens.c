char *func0(char **argv, size_t argc) {
    if (argc < 2)
        return "Usage:./a.out [--test] [--help] [--version] [--verbose]";

    if (strcmp(argv[0], "--test") == 0)
        return "Testing...";
    if (strcmp(argv[0], "--help") == 0)
        return "Help...";
    if (strcmp(argv[0], "--version") == 0)
        return "Version...";
    if (strcmp(argv[0], "--verbose") == 0)
        return "Verbose...";

    return "Hello, World!";
}
