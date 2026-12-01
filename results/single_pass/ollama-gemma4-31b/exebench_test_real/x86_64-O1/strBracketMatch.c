#include <stddef.h>

void parse_string_segments(const char *s, int *out_array, int *count, int *result, int max_elements) {
    if (!s || !*s) {
        if (count) *count = -1;
        if (result) *result = -1;
        return;
    }

    char state = 0;
    int val = 0;
    int idx = 0;
    int nesting = 0;
    const char *ptr = s;

    while (*ptr) {
        if (state == 0) {
            unsigned char c = (unsigned char)*ptr;
            if (c >= '"' && c <= ',') {
                switch (c - '"') {
                    case 0: // '"'
                    case 5: // '\''
                        state = c;
                        break;
                    case 7: // '('
                        nesting++;
                        if (nesting == 1) {
                            if (out_array && (max_elements < 0 || idx < max_elements)) {
                                out_array[idx++] = val;
                            }
                        }
                        break;
                    case 8: // ')'
                        nesting--;
                        if (nesting == 0) {
                            if (out_array && (max_elements < 0 || idx < max_elements)) {
                                out_array[idx++] = val;
                            }
                            if (count) *count = idx - 1;
                            if (result) *result = val;
                        }
                        break;
                    default:
                        val++;
                        ptr++;
                        continue;
                }
            } else {
                val++;
                ptr++;
                continue;
            }
        } else {
            if (*ptr == state) {
                if (ptr == s || *(ptr - 1) != '\\') {
                    state = 0;
                }
            }
            val++;
            ptr++;
            continue;
        }
        val++;
        ptr++;

        if (*ptr == '\0') {
            if (count) *count = -1;
            if (result) *result = -1;
            return;
        }
    }
}
