typedef struct {
    char **chars;
    long *counts;
    long size;
} Result;

Result* find_most_frequent_chars(Result *res, char *input_str)
{
    int counts[26] = {0};
    int max_count = 0;
    int num_max = 0;
    int i;

    if (input_str == NULL) {
        res->chars = NULL;
        res->counts = NULL;
        res->size = 0;
    }
    else {
        for (i = 0; input_str[i] != '\0'; i++) {
            if (input_str[i] > '`' && input_str[i] < '{') {
                counts[input_str[i] - 'a']++;
            }
        }

        for (i = 0; i < 26; i++) {
            if (max_count < counts[i]) {
                max_count = counts[i];
            }
        }

        if (max_count == 0) {
            res->chars = NULL;
            res->counts = NULL;
            res->size = 0;
        }
        else {
            for (i = 0; i < 26; i++) {
                if (max_count == counts[i]) {
                    num_max++;
                }
            }

            res->chars = malloc(num_max * sizeof(char *));
            res->counts = malloc(num_max * sizeof(long));
            res->size = num_max;

            int index = 0;
            for (i = 0; i < 26; i++) {
                if (max_count == counts[i]) {
                    char *char_str = malloc(2);
                    char_str[0] = (char)(i + 'a');
                    char_str[1] = '\0';
                    res->chars[index] = char_str;
                    res->counts[index] = (long)max_count;
                    index++;
                }
            }
        }
    }
    return res;
} //fixed
