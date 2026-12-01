#include <stdio.h>

struct StreamStats {
    int last_char;
    int total_processed;
    int mismatch_count;
};

extern FILE **global_file_ptr;

void update_stream_stats(struct StreamStats *stats, const char *prefix) {
    if (*prefix == '\0') {
        stats->mismatch_count = stats->total_processed;
        return;
    }

    int matches = 0;
    const char *current_char = prefix;

    while (*current_char != '\0') {
        int c = getc(*global_file_ptr);
        stats->last_char = c;
        stats->total_processed++;

        if (c == (unsigned char)*current_char) {
            matches++;
            current_char++;
        } else {
            return;
        }
    }

    stats->mismatch_count = stats->total_processed - matches;
}
