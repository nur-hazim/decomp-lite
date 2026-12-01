void func0(int *freq, char *str, size_t len) {
    size_t i = 0;
    while (str[i]!= '\0' && i < len) {
        freq[str[i] - 'a']++;
        i++;
    }
}
