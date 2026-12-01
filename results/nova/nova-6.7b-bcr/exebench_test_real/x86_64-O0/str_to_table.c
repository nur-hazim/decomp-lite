void func0(int *freq, char *s, size_t len) {
    for (size_t i = 0; i < len && s[i]!= '\0'; i++) {
        int index = s[i] - 'a';
        freq[index]++;
    }
}
