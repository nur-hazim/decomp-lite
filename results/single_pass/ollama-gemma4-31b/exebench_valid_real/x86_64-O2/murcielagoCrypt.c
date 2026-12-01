extern const char from_table[];
extern const char to_table[];

void translate_string(char *str) {
    if (!str || !*str) {
        return;
    }

    while (*str) {
        unsigned char current_char = (unsigned char)*str;
        for (int i = 0; from_table[i] != '\0'; i++) {
            if (current_char == (unsigned char)from_table[i]) {
                *str = to_table[i];
                break;
            }
        }
        str++;
    }
}
