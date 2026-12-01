 size_t
json_escape(const char *str, size_t len, size_t *pos, size_t *end)
{
    while (*pos < len && str[*pos] == '\\') {
        if (*pos == len)
            return 0;
        (*pos)++;
        if (*pos < len && str[*pos] == 'u') {
            (*pos)++;
            (*end) = *pos + 4;
            if (*end > len)
                return 0;
            if (json_is_hex(str, *pos, 4))
                return *end - *pos;
        } else {
            (*end) = *pos + 1;
            if (*end > len)
                return 0;
            if (json_is_escaped(str, *pos))
                return *end - *pos;
        }
    }
    return 0;
}
