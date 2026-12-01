#include <stddef.h>

char* sub_1160(char* s) {
    if (!s || *s == '\0') {
        return s;
    }

    unsigned int len = 0;
    while (s[len + 1] != '\0') {
        len++;
    }
    // After the loop, len is actually length - 1.
    // Let's adjust to match assembly: eax was total length.
    int total_len = len + 1;
    int last_idx = total_len - 1;

    int half = total_len >> 1;
    if (half == 0) {
        return s;
    }

    char first_char = s[0];
    s[0] = first_char; // Redundant in assembly, but present
    s[last_idx] = first_char;

    int mid_idx = last_idx - half;
    int left = 1;
    int right = last_idx;

    while (right > mid_idx) {
        char temp_left = s[left];
        char temp_right = s[right];
        s[left] = temp_right;
        s[right] = temp_left;
        left++;
        right--;
    }

    return s;
}
