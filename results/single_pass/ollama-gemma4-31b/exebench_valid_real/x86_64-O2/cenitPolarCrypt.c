extern const char src_table[];
extern const char dst_table[];

void substitute_string(char *str) {
    if (!str) return;

    while (*str != '\0') {
        unsigned char current_char = (unsigned char)*str;
        int i = 0;
        unsigned char search_char = 'C';

        while (search_char != '\0') {
            if (search_char == current_char) {
                *str = dst_table[i];
                break;
            }
            i++;
            search_char = src_table[i];
        }
        str++;
    }
}
