#include <stdio.h>

struct State {
    int last_char;
    int total_read;
    int mismatch_count;
};

extern FILE *input_stream;

void process_input_sequence(struct State *s, const char *str) {
    if (*str == '\0') {
        s->mismatch_count = s->total_read;
        return;
    }

    int match_count = 0;
    const char *p = str;
    while (1) {
        int c = getc(input_stream);
        s->last_char = c;
        if (c == (unsigned char)*p) {
            p++;
            s->total_read++;
            match_count++;
            if (*p == '\0') {
                break;
            }
        } else {
            s->total_read++;
            if (*p == '\0') {
                break;
            }
            return;
        }
    }
    s->mismatch_count = s->total_read - match_count;
}
