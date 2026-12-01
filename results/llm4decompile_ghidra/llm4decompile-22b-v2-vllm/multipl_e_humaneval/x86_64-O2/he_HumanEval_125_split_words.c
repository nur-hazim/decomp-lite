struct command_arg_t parse_command_args(char *command)
{
    struct command_arg_t result;
    result.argc = 0;
    result.argv = NULL;
    result.type = 0;
    result.io_flags = 0;
    result.io_target = NULL;
    result.io_target_size = 0;

    if (command == NULL)
    {
        return result;
    }

    int i = 0;
    int arg_count = 0;
    int in_arg = 0;
    int in_quote = 0;
    int in_escape = 0;
    int comma_count = 0;
    int pipe_count = 0;
    int redirect_count = 0;
    int background_count = 0;

    while (command[i] != '\0')
    {
        if (command[i] == ' ' || command[i] == '\t' || command[i] == '\n' || command[i] == '\r' || command[i] == '\v')
        {
            if (in_arg)
            {
                arg_count++;
                in_arg = 0;
            }
        }
        else if (command[i] == '"')
        {
            if (in_escape)
            {
                in_escape = 0;
            }
            else if (in_quote)
            {
                in_quote = 0;
            }
            else
            {
                in_quote = 1;
            }
        }
        else if (command[i] == '\\')
        {
            if (in_escape)
            {
                in_escape = 0;
            }
            else
            {
                in_escape = 1;
            }
        }
        else if (command[i] == '|')
        {
            pipe_count++;
        }
        else if (command[i] == '>')
        {
            redirect_count++;
        }
        else if (command[i] == '&')
        {
            background_count++;
        }
        else if (command[i] == ',')
        {
            comma_count++;
        }
        else
        {
            if (!in_arg)
            {
                in_arg = 1;
            }
        }

        i++;
    }

    if (in_arg)
    {
        arg_count++;
    }

    if (arg_count > 0)
    {
        result.argv = malloc(arg_count * sizeof(struct string_t));
        result.argc = arg_count;
    }

    i = 0;
    int current_arg = 0;
    in_arg = 0;
    in_quote = 0;
    in_escape = 0;
    int current_arg_start = 0;

    while (command[i] != '\0')
    {
        if (command[i] == ' ' || command[i] == '\t' || command[i] == '\n' || command[i] == '\r' || command[i] == '\v')
        {
            if (in_arg)
            {
                in_arg = 0;
                size_t arg_size = (size_t)(i - current_arg_start);
                char *arg = malloc(arg_size + 1);
                arg = __memcpy_chk (arg, &command[current_arg_start], arg_size, arg_size + 1);
                arg[arg_size] = '\0';
                result.argv[current_arg].data = arg;
                result.argv[current_arg].size = arg_size;
                result.argv[current_arg].flags = (1 << 2);
                current_arg++;
            }
        }
        else if (command[i] == '"')
        {
            if (in_escape)
            {
                in_escape = 0;
            }
            else if (in_quote)
            {
                in_quote = 0;
            }
            else
            {
                in_quote = 1;
            }
        }
        else if (command[i] == '\\')
        {
            if (in_escape)
            {
                in_escape = 0;
            }
            else
            {
                in_escape = 1;
            }
        }
        else
        {
            if (!in_arg)
            {
                in_arg = 1;
                current_arg_start = i;
            }
        }

        i++;
    }

    if (comma_count > 0)
    {
        result.type = 5;
    }
    else if (pipe_count > 0)
    {
        result.type = 4;
    }
    else if (redirect_count > 0)
    {
        result.type = 3;
    }
    else if (background_count > 0)
    {
        result.type = 2;
    }
    else
    {
        result.type = 1;
    }

    return result;
}
