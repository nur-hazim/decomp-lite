
struct Assistant sub_1139(char *s) {
    struct Assistant ret;
    ret.a = NULL;
    ret.b = NULL;
    ret.c = 0;
    if (s == NULL) {
        return ret;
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
    int num = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == max) {
            num++;
        }
    }
    ret.c = num;
    ret.a = (char **)malloc(sizeof(char *) * num);
    ret.b = (long *)malloc(sizeof(long) * num);
    int j = 0;
    for (int i = 0; i < 26; i++) {
        if (count[i] == max) {
            char *tmp = (char *)malloc(sizeof(char) * 2);
            tmp[0] = i + 'a';
            tmp[1] = '\0';
            ret.a[j] = tmp;
            ret.b[j] = max;
            j++;
        }
    }
    return ret;
}
