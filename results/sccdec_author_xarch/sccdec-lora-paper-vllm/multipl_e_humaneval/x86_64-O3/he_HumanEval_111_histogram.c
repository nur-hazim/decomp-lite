
struct Assistant sub_1140(char * s) {
    int i;
    int count[26];
    for (i = 0; i < 26; i++) {
        count[i] = 0;
    }
    char * p = s;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            count[*p - 'a']++;
        }
        p++;
    }
    int max = 0;
    for (i = 0; i < 26; i++) {
        if (count[i] > max) {
            max = count[i];
        }
    }
    if (max == 0) {
        struct Assistant assistant;
        assistant.size = 0;
        assistant.chars = NULL;
        assistant.counts = NULL;
        return assistant;
    }
    int size = 0;
    for (i = 0; i < 26; i++) {
        if (count[i] == max) {
            size++;
        }
    }
    char ** chars = (char **)malloc(size * sizeof(char *));
    long * counts = (long *)malloc(size * sizeof(long));
    int j = 0;
    for (i = 0; i < 26; i++) {
        if (count[i] == max) {
            char * c = (char *)malloc(2 * sizeof(char));
            c[0] = i + 'a';
            c[1] = '\0';
            chars[j] = c;
            counts[j] = max;
            j++;
        }
    }
    struct Assistant assistant;
    assistant.size = size;
    assistant.chars = chars;
    assistant.counts = counts;
    return assistant;
}
