int
parse_printf_format(const char *str, int index,
                    int *length, int *start, int *end, int *is_char)
{
    int type;

    if (str[index] == '^') {
        *is_char = 1;
        index++;
    } else {
        *is_char = 0;
    }

    if (str[index] == '%') {
        index++;
        *length = 2;

        switch (str[index]) {
        case 'c':
            type = 1;
            break;
        case 'd':
            type = 2;
            break;
        case 'i':
            type = 5;
            break;
        case 'p':
            type = 6;
            break;
        case 'P':
            type = 7;
            break;
        case 'C':
            type = 4;
            break;
        case 't':
            type = 9;
            break;
        default:
            *start = index;
            *end = index;
            type = 8;
        }
    } else if (str[index] == '[') {
        *start = index + 2;

        while (str[index] && str[index] != ']')
            index++;

        *end = index - 1;
        *length = *end - *start + 1;
        type = 8;
    } else if (str[index] == ' ') {
        *length = 1;
        type = 3;
    } else {
        *length = 1;
        *start = index;
        *end = index;
        type = 8;
    }

    return type;
}
