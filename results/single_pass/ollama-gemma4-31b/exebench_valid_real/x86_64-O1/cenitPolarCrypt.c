#include <stddef.h>

extern const char table_rsi[];
extern const char table_r9[];

void translate_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    int i = 0;
    while (str[i] != '\0') {
        unsigned char current_char = (unsigned char)str[i];
        int index = 0;
        unsigned char search_char = 'C';

        while (1) {
            if (current_char == search_char) {
                str[i] = table_r9[index];
                break;
            }
            
            index++;
            search_char = (unsigned char)table_rsi[index];
            if (search_char == '\0') {
                break;
            }
        }
        i++;
    }
}
