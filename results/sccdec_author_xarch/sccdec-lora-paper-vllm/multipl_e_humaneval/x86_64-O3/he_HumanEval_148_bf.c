 struct Assistant sub_1160(char* s1, char* s2) {
    char* a[] = {"", "a", "b", "c", "d", "e", "f", "g", "h"};
    int i, j, k, l1 = -1, l2 = -1;
    for (i = 0; i < 8; i++) {
        if (!strcmp(s1, a[i]))
            l1 = i;
        if (!strcmp(s2, a[i]))
            l2 = i;
    }
    if (l1 == -1 || l2 == -1)
        return (struct Assistant){0, 0};
    if (l1 > l2) {
        i = l1;
        l1 = l2;
        l2 = i;
    }
    k = l2 - l1 - 1;
    if (k <= 0)
        return (struct Assistant){0, 0};
    char** b = (char**)malloc(k * sizeof(char*));
    if (b == NULL)
        return (struct Assistant){0, 0};
    for (i = 0; i < k; i++)
        b[i] = a[l1 + 1 + i];
    return (struct Assistant){k, b};
}
