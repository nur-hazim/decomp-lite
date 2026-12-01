typedef struct {
    void *ptr;
    long count;
} Result;

Result FUN_00101119(char *input_str)
{
    Result res;
    bool in_word;
    long word_count;
    long i;
    long *max_depths;
    long current_depth;
    long max_depth;
    long word_idx;

    if (input_str == NULL) {
        res.ptr = NULL;
        res.count = 0;
        return res;
    }

    word_count = 0;
    in_word = false;
    for (i = 0; input_str[i] != '\0'; i++) {
        if (input_str[i] == ' ') {
            in_word = false;
        }
        else if (!in_word) {
            word_count++;
            in_word = true;
        }
    }

    if (word_count == 0) {
        res.ptr = NULL;
        res.count = 0;
        return res;
    }

    max_depths = malloc(word_count * sizeof(long));
    if (max_depths == NULL) {
        res.ptr = NULL;
        res.count = 0;
        return res;
    }

    word_idx = 0;
    current_depth = 0;
    max_depth = 0;
    in_word = false;

    for (i = 0; input_str[i] != '\0'; i++) {
        if (input_str[i] == ' ') {
            if (in_word) {
                max_depths[word_idx] = max_depth;
                in_word = false;
                word_idx++;
            }
        }
        else {
            if (!in_word) {
                in_word = true;
                current_depth = 0;
                max_depth = 0;
            }
            if (input_str[i] == '(') {
                current_depth++;
                if (max_depth < current_depth) {
                    max_depth = current_depth;
                }
            }
            else if (input_str[i] == ')') {
                current_depth--;
            }
        }
    }

    if (in_word) {
        max_depths[word_idx] = max_depth;
    }

    res.ptr = max_depths;
    res.count = word_count;
    return res;
} //fixed
