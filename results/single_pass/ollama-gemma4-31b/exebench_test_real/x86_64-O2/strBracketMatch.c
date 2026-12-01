#include <stddef.h>

void parse_balanced_delimiters(const char *src, int *out, int *count, int *end_pos) {
    if (!src || src[0] == '\0') {
        if (count) *count = -1;
        if (end_pos) *end_pos = -1;
        return;
    }

    int i = 0;
    int state = 0;
    int found_count = 0;
    int depth = 0;

    while (src[i] != '\0') {
        if (state == 0) {
            unsigned char c = (unsigned char)src[i];
            if (c >= 0x22 && c <= 0x2C) {
                /* The jump table handles characters in the range [0x22, 0x2C] */
                /* These typically include delimiters like '"', '(', ')', etc. */
                /* Based on the assembly targets: */
                if (c == '(' || c == '[' || c == '{' || c == '"') {
                    depth++;
                    state = (c == '(') ? ')' : (c == '[') ? ']' : (c == '{') ? '}' : '"';
                    if (depth != 1) {
                        i++;
                        continue;
                    }
                } else if (c == ')' || c == ']' || c == '}') {
                    /* Closing delimiter without an opening one */
                    i++;
                    continue;
                }
            }
        } else {
            if (src[i] == state) {
                if (depth == 1) {
                    out[found_count++] = i;
                    state = 0;
                } else {
                    depth--;
                }

                if (depth == 0) {
                    if (count) *count = found_count - 1;
                    if (end_pos) *end_pos = i;
                    return;
                }
            } else if (src[i] == '\\') {
                /* Escape character: skip the next character */
                i++;
            }
        }
        i++;
    }

    if (count) *count = -1;
    if (end_pos) *end_pos = -1;
}
