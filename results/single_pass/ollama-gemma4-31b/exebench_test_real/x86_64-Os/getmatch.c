#include <stdio.h>

struct InputStats {
    int last_char;
    int total_count;
    int diff;
};

void validate_input(struct InputStats *stats, const char *target_str) {
    int i = 0;
    while (target_str[i] != '\0') {
        int c = getchar();
        stats->last_char = c;
        stats->total_count++;
        if (c != (signed char)target_str[i]) {
            break;
        }
        i++;
    }

    if (target_str[i] == '\0') {
        stats->diff = stats->total_count - i;
    }
}
