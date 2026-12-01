void func0(int *freq, char *s, size_t len) {
    for (size_t i = 0; i < len; i++) {
        if (s[i] == '\0')
            break;
        freq[s[i] - 'a']++;
    }
}
