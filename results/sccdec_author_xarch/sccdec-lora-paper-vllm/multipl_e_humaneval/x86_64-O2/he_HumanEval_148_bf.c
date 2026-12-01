 struct Assistant sub_1180(char *a1, char *a2) {
    char *vocab[] = {"a", "b", "c", "d", "e", "f", "g", "h"};
    int i;
    int a1_idx = -1;
    int a2_idx = -1;
    for (i = 0; i < 8; i++) {
        if (!strcmp(a1, vocab[i])) {
            a1_idx = i;
        }
        if (!strcmp(a2, vocab[i])) {
            a2_idx = i;
        }
    }
    if (a1_idx == -1 || a2_idx == -1) {
        struct Assistant ret = {0};
        return ret;
    }
    if (a1_idx > a2_idx) {
        int tmp = a1_idx;
        a1_idx = a2_idx;
        a2_idx = tmp;
    }
    int len = a2_idx - a1_idx - 1;
    if (len <= 0) {
        struct Assistant ret = {0};
        return ret;
    }
    char **ret = (char **)malloc(len * sizeof(char *));
    if (ret == NULL) {
        struct Assistant ret = {0};
        return ret;
    }
    ret = memcpy(ret, vocab + a1_idx + 1, len * sizeof(char *));
    struct Assistant assistant = {len, ret};
    return assistant;
}
