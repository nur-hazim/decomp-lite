
struct Assistant sub_1139(char * s) {
    struct Assistant ret;
    int i;
    int count[26];
    int max;
    int j;
    char * tmp;
    ret.size = 0;
    ret.chars = 0;
    ret.counts = 0;
    if (s != 0) {
        for (i = 0; i < 26; i++) {
            count[i] = 0;
        }
        while (*s != 0) {
            if (*s >= 'a' && *s <= 'z') {
                count[*s - 'a']++;
            }
            s++;
        }
        max = 0;
        for (i = 0; i < 26; i++) {
            if (count[i] > max) {
                max = count[i];
            }
        }
        ret.size = max;
        if (max != 0) {
            ret.size = 0;
            for (i = 0; i < 26; i++) {
                if (count[i] == max) {
                    ret.size++;
                }
            }
            ret.chars = (char **)malloc(ret.size * sizeof(char *));
            ret.counts = (long *)malloc(ret.size * sizeof(long));
            j = 0;
            for (i = 0; i < 26; i++) {
                if (count[i] == max) {
                    tmp = (char *)malloc(2 * sizeof(char));
                    tmp[0] = i + 'a';
                    tmp[1] = 0;
                    ret.chars[j] = tmp;
                    ret.counts[j] = (long)max;
                    j++;
                }
            }
        }
    }
    return ret;
}
