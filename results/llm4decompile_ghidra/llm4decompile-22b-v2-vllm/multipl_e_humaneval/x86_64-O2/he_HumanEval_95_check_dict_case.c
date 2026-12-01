char
alternate_case(struct string_list list)
{
    size_t i;
    char c, *p;
    char is_upper;

    for (i = 0; i < list.size; i++) {
        for (p = list.list[i]; *p != '\0'; p++) {
            c = *p;
            if (c >= 'A' && c <= 'Z') {
                is_upper = 1;
                break;
            }
            if (c >= 'a' && c <= 'z') {
                is_upper = 0;
                break;
            }
        }
        if (*p == '\0') {
            return 0;
        }
    }

    for (i = 0; i < list.size; i++) {
        for (p = list.list[i]; *p != '\0'; p++) {
            c = *p;
            if (is_upper && c >= 'a' && c <= 'z') {
                return 0;
            }
            if (!is_upper && c >= 'A' && c <= 'Z') {
                return 0;
            }
        }
    }

    return 1;
}
