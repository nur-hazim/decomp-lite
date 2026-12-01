struct command_struct parse_command(char *command) {
    struct command_struct result;
    result.num_args = 0;
    result.args = NULL;

    size_t command_length = strlen(command);
    char *buffer = malloc(command_length + 1);
    if (buffer == NULL) {
        return result;
    }

    size_t buffer_index = 0;
    int paren_depth = 0;
    for (size_t i = 0; i < command_length; i++) {
        char c = command[i];
        if (c == ' ') {
            continue;
        }

        buffer[buffer_index++] = c;

        if (c == '(') {
            paren_depth++;
        } else if (c == ')') {
            paren_depth--;
        }

        if (paren_depth == 0 && buffer_index > 0) {
            buffer[buffer_index] = '\0';

            size_t arg_length = buffer_index + 1;
            char *arg = malloc(arg_length);
            if (arg == NULL) {
                continue;
            }

            memcpy(arg, buffer, arg_length);

            size_t new_size = (result.num_args + 1) * sizeof(char *);
            char **new_args = realloc(result.args, new_size);
            if (new_args == NULL) {
                free(arg);
                continue;
            }

            result.args = new_args;
            result.args[result.num_args++] = arg;

            buffer_index = 0;
        }
    }

    free(buffer);

    return result;
}
