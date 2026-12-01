int func0(struct arguments arguments) {
    for (size_t i = 0; i < arguments.count; i++) {
        if (arguments.strings[i] == NULL) {
            continue;
        }

        if (is_valid_name(arguments.strings[i])) {
            return EXIT_FAILURE;
        }
    }

    return EXIT_SUCCESS;
}
