struct char_count sub_1140(char *s) {
    struct char_count result;
    int counts[26];
    int i;
    int max_count = 0;
    int count;
    int index;
    char *c;
    char *letter;

    result.counts = 0;
    result.letters = 0;
    result.max_count = 0;

    if (s != 0) {
        for (i = 0; i < 26; i++) {
            counts[i] = 0;
        }

        c = s;
        while (*c != 0) {
            if (*c >= 'a' && *c <= 'z') {
                index = *c - 'a';
                counts[index]++;
            }
            c++;
        }

        for (i = 0; i < 26; i++) {
            count = counts[i];
            if (count > max_count) {
                max_count = count;
            }
        }

        result.counts = (long *) malloc(max_count * sizeof(long));
        result.letters = (char **) malloc(max_count * sizeof(char *));
        result.max_count = max_count;

        index = 0;
        for (i = 0; i < 26; i++) {
            count = counts[i];
            if (count == max_count) {
                letter = (char *) malloc(2 * sizeof(char));
                letter[0] = i + 'a';
                letter[1] = 0;
                result.letters[index] = letter;
                result.counts[index] = (long) count;
                index++;
            }
        }
    }

    return result;
}
