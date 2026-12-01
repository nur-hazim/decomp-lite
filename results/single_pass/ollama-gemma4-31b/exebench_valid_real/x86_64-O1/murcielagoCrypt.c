extern const char search_table[];
extern const char replace_table[];

void substitute_characters(char *str) {
    if (!str || *str == '\0') {
        return;
    }

    int i = 0;
    while (str[i] != '\0') {
        unsigned char current_char = (unsigned char)str[i];
        int j = 0;
        unsigned char search_val = 77; // 'M'

        while (1) {
            if (current_char == search_val) {
                str[i] = replace_table[j];
                break;
            }

            j++;
            search_val = (unsigned char)search_table[j];
            if (search_val == '\0') {
                break;
            }
        }
        i++;
    }
}
