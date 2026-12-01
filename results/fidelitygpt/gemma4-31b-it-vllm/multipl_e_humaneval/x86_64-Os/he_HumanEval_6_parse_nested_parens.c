typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101119(char *input_str)
{
    Result res;
    char *current_char;
    bool in_word;
    long word_count;
    void *word_array;
    int max_depth;
    int current_depth;
    long array_idx;
    char c;

    res.ptr = NULL;
    res.count = 0;

    if (input_str == NULL) {
        return res;
    }

    in_word = false;
    word_count = 0;
    for (current_char = input_str; *current_char != '\0'; current_char++) {
        if (*current_char == ' ') {
            in_word = false;
        } else if (!in_word) {
            word_count++;
            in_word = true;
        }
    }

    if (word_count != 0) {
        word_array = malloc(word_count * sizeof(long));
        if (word_array != NULL) {
            max_depth = 0;
            current_depth = 0;
            array_idx = 0;
            in_word = false;
            
            for (int i = 0; input_str[i] != '\0'; i++) {
                c = input_str[i];
                if (c == ' ') {
                    if (in_word) {
                        ((long *)word_array)[array_idx] = (long)max_depth; //fixed
                        array_idx++;
                        in_word = false;
                    }
                } else {
                    if (!in_word) {
                        max_depth = 0;
                        current_depth = 0;
                    }
                    if (c == '(') {
                        current_depth++;
                        in_word = true;
                        if (max_depth < current_depth) {
                            max_depth = current_depth;
                        }
                    } else {
                        in_word = true;
                        if (c == ')') {
                            current_depth--;
                        }
                    }
                }
            }
            if (in_word) {
                ((long *)word_array)[array_idx] = (long)max_depth; //fixed
            }
            res.ptr = word_array; //fixed
            res.count = word_count; //fixed
        }
    }

    return res; //fixed
}
