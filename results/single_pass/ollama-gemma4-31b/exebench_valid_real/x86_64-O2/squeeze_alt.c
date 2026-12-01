#include <stddef.h>

void str_filter(char *str, const char *pattern) {
    if (!str) return;
    
    int write_idx = 0;
    for (int read_idx = 0; str[read_idx] != '\0'; read_idx++) {
        unsigned char c = (unsigned char)str[read_idx];
        int found = 0;
        
        if (pattern) {
            for (int i = 0; pattern[i] != '\0'; i++) {
                if ((unsigned char)pattern[i] == c) {
                    found = 1;
                    break;
                }
            }
        }
        
        if (!found) {
            str[write_idx++] = (char)c;
        }
    }
    str[write_idx] = '\0';
}
