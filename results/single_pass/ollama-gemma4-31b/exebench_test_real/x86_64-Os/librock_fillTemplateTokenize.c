#include <string.h>

static const char *res_block1 = "res1";
static const char *res_block2 = "res2";
static const char *res_block3_not_found = "res3";
static const char *res_block3_found = "res4";

void* update_offset(const char *str, int offset, int *out_val) {
    int target_char = *out_val;
    const char *ptr = str + offset;

    char *found = memchr(ptr, (int)target_char, 64);
    if (found == NULL || found > ptr) {
        if (found != NULL) {
            *out_val = (int)(found - ptr);
        }
        return (void *)res_block1;
    }

    // Case: found == ptr
    if (target_char > 1 && ptr[1] == '/' && ptr[2] == '/') {
        char *newline = memchr(ptr, '\n', 10);
        if (newline != NULL) {
            int dist = (int)(newline - ptr);
            if (ptr == str || ptr[-1] == '\n') {
                dist++;
            }
            *out_val = dist;
        }
        return (void *)res_block2;
    }

    char *found_prev = memchr(ptr + 1, target_char - 1, 64);
    if (found_prev != NULL) {
        *out_val = (int)(found_prev + 1 - ptr);
        return (void *)res_block3_found;
    }

    return (void *)res_block3_not_found;
}
