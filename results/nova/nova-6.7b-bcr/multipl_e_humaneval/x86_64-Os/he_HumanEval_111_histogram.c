struct Trie *func0(struct Trie *trie, char *str) {
    if (str == NULL) {
        return NULL;
    }

    int i, j, max, index;
    int *count = (int *)calloc(sizeof(int), 26);
    for (i = 0; str[i]!= '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
        }
    }

    max = 0;
    for (i = 0; i < 26; i++) {
        if (count[i] > max) {
            max = count[i];
        }
    }

    for (i = 0; i < 26; i++) {
        if (count[i] == max) {
            index = i;
            break;
        }
    }

    struct Trie *root = (struct Trie *)malloc(sizeof(struct Trie));
    struct Trie *left = (struct Trie *)malloc(sizeof(struct Trie));
    struct Trie *right = (struct Trie *)malloc(sizeof(struct Trie));

    root->data = 'a' + index;
    root->left = left;
    root->right = right;

    trie->root = root;
    trie->left = left;
    trie->right = right;

    return trie;
}
