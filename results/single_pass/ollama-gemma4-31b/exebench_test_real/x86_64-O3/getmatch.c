#include <stdio.h>

struct State {
    char last_char;
    int total_read;
    int diff;
};

extern FILE **stdin_ptr;

void process_input(struct State *state, const char *str) {
    if (*str == '\0') {
        state->diff = state->total_read;
        return;
    }

    int matched = 0;
    FILE *fp = *stdin_ptr;

    while (1) {
        int c = getc(fp);
        state->last_char = (char)c;

        if (c == (unsigned char)*str) {
            state->total_read++;
            matched++;
            str++;
            if (*str == '\0') {
                break;
            }
        } else {
            state->total_read++;
            if (*str == '\0') {
                break;
            }
            return;
        }
    }

    state->diff = state->total_read - matched;
}
