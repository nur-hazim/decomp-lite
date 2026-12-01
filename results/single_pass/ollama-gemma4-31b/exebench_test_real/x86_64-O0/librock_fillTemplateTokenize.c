#include <string.h>

int find_at_symbol(const char *ptr, int offset, int *result) {
    char *current_ptr = ptr + offset;
    int len = *result;
    char *found = memchr(current_ptr, '@', len);

    if (found == NULL) {
        return 2000;
    }

    if (found > current_ptr) {
        *result = (int)(found - current_ptr);
        return 2000;
    }

    // Case: found == current_ptr
    if (len > 1) {
        if (current_ptr[1] == '/' && current_ptr[2] == '/') {
            char *newline = memchr(current_ptr, '\n', len);
            if (newline != NULL) {
                if (newline == ptr || *(newline - 1) == '\n') {
                    *result = (int)(newline - current_ptr) + 1;
                } else {
                    *result = (int)(newline - current_ptr);
                }
                return 2007;
            }
        }
    }

    // Fallback: search for another '@' symbol
    len--;
    char *found_again = memchr(current_ptr + 1, '@', len);
    if (found_again == NULL) {
        return 2011;
    }

    *result = (int)(found_again - current_ptr) + 1;
    return 2025;
}
