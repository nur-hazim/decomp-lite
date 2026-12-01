#include <string.h>

extern const char *str_fail;
extern const char *str_not_found_second;
extern const char *str_success_second;
extern const char *str_double_slash_fail;

const char *parse_buffer_offset(char *buf, int offset, int *target_and_out) {
    int target_char = *target_and_out;
    char *p = buf + offset;
    
    char *found = memchr(p, (int)target_char, 64);
    if (!found) {
        return str_fail;
    }

    if (found > p) {
        *target_and_out = (int)(found - p);
        return str_fail;
    }

    // Case: found == p
    if (target_char > 1 && p[1] == '/') {
        if (p[2] == '/') {
            char *found2 = memchr(p, (int)target_char, 10);
            if (found2) {
                int diff = (int)(found2 - p);
                if (p == buf || (p > buf && p[-1] == '\n')) {
                    diff++;
                }
                *target_and_out = diff;
            }
            return str_double_slash_fail;
        }
    }

    // Search for target_char - 1 starting at p + 1
    char *found3 = memchr(p + 1, (int)(target_char - 1), 64);
    if (!found3) {
        return str_not_found_second;
    }

    *target_and_out = (int)((found3 + 1) - p);
    return str_success_second;
}
