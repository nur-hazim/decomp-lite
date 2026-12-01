size_t
json_parse_string(const char *data, size_t size, size_t *offset, size_t *noffset)
{
    size_t i, j;

    for (i = *offset; i < size; i++) {
        if (data[i] == '\\') {
            break;
        }
    }

    if (i == size) {
        return 0;
    }

    for (j = ++i; i < size; i++) {
        if (data[i] == '\\') {
            break;
        }
    }

    *offset = i + 1;
    *noffset = j;

    return i - j;
}
