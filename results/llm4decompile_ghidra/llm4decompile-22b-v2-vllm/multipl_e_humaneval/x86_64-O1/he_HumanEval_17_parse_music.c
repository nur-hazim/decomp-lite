struct options
{
    size_t count;
    size_t *values;
};

 struct options parse_options(const char *str)
{
    struct options opts = {0};
    size_t i;

    if (str == NULL)
        return opts;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ')
            continue;
        if (str[i] == 'o') {
            opts.count++;
            if (str[i + 1] == '|')
                i++;
            continue;
        }
        if (str[i] == '.') {
            if (str[i + 1] == '|') {
                opts.count++;
                i++;
            }
            continue;
        }
    }

    if (opts.count == 0)
        return opts;

    opts.values = malloc(opts.count * sizeof(size_t));
    if (opts.values == NULL) {
        opts.count = 0;
        return opts;
    }

    size_t j = 0;
    for (i = 0; str[i] != '\0' && j < opts.count; i++) {
        if (str[i] == ' ')
            continue;
        if (str[i] == 'o') {
            if (str[i + 1] == '|') {
                opts.values[j] = 2;
                i++;
            } else {
                opts.values[j] = 4;
            }
            j++;
            continue;
        }
        if (str[i] == '.') {
            if (str[i + 1] == '|') {
                opts.values[j] = 1;
                i++;
                j++;
            }
            continue;
        }
    }

    return opts;
}
