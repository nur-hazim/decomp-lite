struct Trie *func0(struct Trie *head) {
    int i, j, k, l, m, n;
    int cnt[26];
    char *s;
    struct Trie *cur, *tmp;

    while (1) {
        if (head == NULL) {
            head->cnt = 0;
            head->next = NULL;
            head->go = NULL;
            break;
        }

        memset(cnt, 0, sizeof(cnt));
        for (i = 0; s[i]; i++)
            if (s[i] >= 'a' && s[i] <= 'z')
                cnt[s[i] - 'a']++;

        for (i = 0; i < 26; i++)
            if (cnt[i] == head->cnt) {
                s = (char *)malloc(2);
                s[0] = i + 'a';
                s[1] = '\0';
                cur->next[i] = s;
                cur->go[i] = head;
            }
    }

    return head;
}
