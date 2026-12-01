
struct Assistant sub_1139(char *s) {
    if (s == NULL) {
        struct Assistant result;
        result.data = NULL;
        result.size = 0;
        result.capacity = 0;
        return result;
    }
    int count[26];
    for (int i = 0; i < 26; i++) {
        count[i] = 0;
    }
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            count[s[i] - 'a']++;
        }
    }
    int max = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] > max) {
            max = count[i];
        }
    }
    if (max == 0) {
        struct Assistant result;
        result.data = NULL;
        result.size = 0;
        result.capacity = 0;
        return result;
    }
    int num = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == max) {
            num++;
        }
    }
    struct Assistant result;
    result.size = num;
    result.data = (char **)malloc(num * sizeof(char *));
    result.capacity = (int *)malloc(num * sizeof(int));
    int j = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == max) {
            char *c = (char *)malloc(2 * sizeof(char));
            c[0] = i + 'a';
            c[1] = '\0';
            result.data[j] = c;
            result.capacity[j] = max;
            j++;
        }
    }
    return result;
}
