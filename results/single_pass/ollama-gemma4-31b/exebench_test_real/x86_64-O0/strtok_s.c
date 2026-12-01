char *cursor = NULL;

char *split_string(char *str, int delim) {
    char *local_ptr;
    char target = (char)delim;

    if (str != NULL) {
        cursor = str;
        local_ptr = cursor;
    } else {
        local_ptr = cursor;
        if (local_ptr == NULL) {
            return NULL;
        }
    }

    while (*local_ptr != '\0') {
        if (*local_ptr == target) {
            char *result = cursor;
            *local_ptr = '\0';
            local_ptr++;
            cursor = local_ptr;
            return result;
        }
        local_ptr++;
    }

    char *result = cursor;
    cursor = NULL;
    return result;
}
