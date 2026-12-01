void count_chars(int *counts, char *chars, size_t n) {
    for (size_t i = 0; i < n; i++) {
        if (chars[i] == '\0') {
            break;
        }
        counts[chars[i] - 'a']++;
    }
}
