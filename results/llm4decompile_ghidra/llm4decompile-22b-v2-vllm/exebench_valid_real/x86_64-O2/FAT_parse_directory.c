size_t
json_parse_string(const char *data, size_t size, size_t *offset, size_t *end)
{
    while (*offset < size && data[*offset] != '\\')
        *offset += 1;

    if (*offset == size)
        return 0;

    *end = ++*offset;

    while (*end < size && data[*end] != '\\')
        *end += 1;

    return *end - *offset;
}
