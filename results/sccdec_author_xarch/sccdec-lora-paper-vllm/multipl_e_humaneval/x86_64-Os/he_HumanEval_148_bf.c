 struct Assistant sub_1159(char *t1, char *t2) {
    char *vocab[] = {"the", "a", "one", "some", "any", "no", "every", "both", "neither"};
    int i;
    int first = -1;
    int second = -1;
    for (i = 0; i < 8; i++) {
        if (!strcmp(t1, vocab[i])) {
            first = i;
        }
        if (!strcmp(t2, vocab[i])) {
            second = i;
        }
    }
    if (first == -1 || second == -1) {
        return (Assistant){0, 0};
    }
    if (first > second) {
        int tmp = first;
        first = second;
        second = tmp;
    }
    int len = second - first - 1;
    if (len <= 0) {
        return (Assistant){0, 0};
    }
    char *result = (char *)malloc(len);
    if (result == NULL) {
        return (Assistant){0, 0};
    }
    for (i = 0; i < len; i++) {
        result[i] = vocab[first + 1 + i];
    }
    return (Assistant){result, (size_t)len};
}
