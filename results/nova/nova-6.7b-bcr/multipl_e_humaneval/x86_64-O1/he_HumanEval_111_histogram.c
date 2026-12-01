struct Trie *func0(struct Trie *trie) {
    int i, j, max = 0;
    int count[26] = {0};
    char *str;
    struct Trie *output[26];
    int k = 0;

    if (trie == NULL)
        return NULL;

    for (i = 0; trie->character[i]!= '\0'; i++) {
        if (trie->character[i] >= 'a' && trie->character[i] <= 'z')
            count[trie->character[i] - 'a']++;
    }

    for (i = 0; i < 26; i++) {
        if (count[i] > max)
            max = count[i];
    }

    for (i = 0; i < 26; i++) {
        if (count[i] == max) {
            str = (char *)malloc(2 * sizeof(char));
            str[0] = i + 'a';
            str[1] = '\0';
            output[k] = insert(str);
            k++;
        }
    }

    trie->count = max;
    trie->output = output;
    trie->size = k;

    return trie;
}
