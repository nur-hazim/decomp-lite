#include <stdio.h>

struct InputStats {
    int last_char;
    int total_count;
    int difference;
};

void validate_string(struct InputStats *stats, const char *target) {
    int i = 0;
    while (target[i] != '\0') {
        int c = getchar();
        stats->last_char = c;
        if (c == target[i]) {
            i++;
            stats->total_count++;
        } else {
            stats->total_count++;
            break;
        }
    }
    if (target[i] == '\0') {
        stats->difference = stats->total_count - i;
    }
}
