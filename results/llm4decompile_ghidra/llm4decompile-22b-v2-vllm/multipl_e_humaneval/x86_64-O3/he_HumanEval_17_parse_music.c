struct pipe_data
pipe_parse(char *pipe_string)
{
    struct pipe_data data = {0, NULL};
    size_t i, j;

    if (pipe_string == NULL)
        return data;


    for (i = 0; pipe_string[i] != '\0'; i++) {
        if (pipe_string[i] == ' ')
            continue;
        if (pipe_string[i] == 'o' && pipe_string[i + 1] == '|') {
            data.cmd_count++;
            i++;
        } else if (pipe_string[i] == '.' && pipe_string[i + 1] == '|') {
            data.cmd_count++;
            i++;
        }
    }

    if (data.cmd_count == 0)
        return data;


    data.cmds = malloc(data.cmd_count * sizeof(size_t));
    if (data.cmds == NULL) {
        data.cmd_count = 0;
        return data;
    }


    for (i = 0, j = 0;
            pipe_string[i] != '\0' && j < data.cmd_count; i++) {
        if (pipe_string[i] == ' ')
            continue;
        if (pipe_string[i] == 'o' && pipe_string[i + 1] == '|') {
            data.cmds[j] = 2;
            j++;
            i++;
        } else if (pipe_string[i] == 'o') {
            data.cmds[j] = 4;
            j++;
        } else if (pipe_string[i] == '.' && pipe_string[i + 1] == '|') {
            data.cmds[j] = 1;
            j++;
            i++;
        }
    }

    return data;
}
