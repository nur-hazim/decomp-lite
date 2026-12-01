typedef struct {
    char **chars;
    long *counts;
    long size;
} Result;

Result* FUN_00101140(Result *res, char *input_str)
{
    int freq[26] = {0};
    char current_char;
    int max_freq = 0;
    int mode_count = 0;
    int i;

    if (input_str != (char *)0x0) {
        current_char = *input_str;
        while (current_char != '\0') {
            if (current_char >= 'a' && current_char <= 'z') {
                freq[current_char - 'a']++;
            }
            input_str++;
            current_char = *input_str;
        }

        for (i = 0; i < 26; i++) {
            if (freq[i] > max_freq) {
                max_freq = freq[i];
            }
        }

        if (max_freq != 0) {
            for (i = 0; i < 26; i++) {
                if (freq[i] == max_freq) {
                    mode_count++;
                }
            }

            res->chars = malloc(mode_count * sizeof(char *));
            res->counts = malloc(mode_count * sizeof(long));
            res->size = (long)mode_count;

            int index = 0;
            for (i = 0; i < 26; i++) {
                if (freq[i] == max_freq) {
                    char *char_str = malloc(2);
                    char_str[0] = i + 'a';
                    char_str[1] = '\0';
                    res->chars[index] = char_str;
                    res->counts[index] = (long)max_freq;
                    index++;
                }
            }
            return res; //fixed
        }
    }

    res->chars = NULL;
    res->counts = NULL;
    res->size = 0;
    return res; //fixed
}
