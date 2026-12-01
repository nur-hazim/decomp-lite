long func0(char *str) {
    if (str == NULL)
        return 0;

    bool alphabet[26] = {false};
    long count = 0;
    for (int i = 0; str[i]!= '\0'; i++) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z')
            c += 'a' - 'A';
        if (alphabet[c - 'a'] == false) {
            alphabet[c - 'a'] = true;
            count++;
        }
    }
    return count;
}
