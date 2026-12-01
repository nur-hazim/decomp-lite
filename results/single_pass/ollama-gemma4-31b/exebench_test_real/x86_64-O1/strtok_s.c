static char *global_ptr = NULL;

char *find_and_consume(char *str, char target) {
    if (str == NULL) {
        str = global_ptr;
        if (str == NULL) {
            return NULL;
        }
    } else {
        global_ptr = str;
    }

    char *start_ptr = str;
    while (*str != '\0') {
        if (*str == target) {
            *str = '\0';
            global_ptr = str + 1;
            return start_ptr;
        }
        str++;
    }

    global_ptr = NULL;
    return start_ptr;
}
