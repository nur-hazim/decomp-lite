char *cursor = NULL;

void consume_until(char *str, char target) {
    if (str != NULL) {
        cursor = str;
    } else if (cursor == NULL) {
        return;
    }

    char *p = cursor;
    while (*p != '\0') {
        if (*p == target) {
            *p = '\0';
            cursor = p + 1;
            return;
        }
        p++;
    }

    cursor = NULL;
}
