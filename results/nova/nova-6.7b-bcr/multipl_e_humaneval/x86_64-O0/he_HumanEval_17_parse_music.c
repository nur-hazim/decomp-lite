struct trie_node *func0(char *str) {
    size_t len = 0;
    size_t i = 0;
    struct trie_node *root = NULL;
    struct trie_node *tmp = NULL;

    while (str[i]!= '\0') {
        if (str[i] =='') {
            i++;
            continue;
        }
        if (str[i] == 'o') {
            len++;
            if (str[i + 1] == '|') {
                i += 2;
                continue;
            }
            i++;
            continue;
        }
        if (str[i] == '.') {
            if (str[i + 1] == '|') {
                i += 2;
                continue;
            }
            i++;
            continue;
        }
        if (str[i] == 'p') {
            if (str[i + 1] == '|') {
                i += 2;
                root = (struct trie_node *)malloc(sizeof(struct trie_node) *
                                                  len);
                tmp = root;
                len = 0;
                continue;
            }
            i++;
            continue;
        }
        i++;
    }
    if (len > tmp)
        return NULL;
    return root;
}
