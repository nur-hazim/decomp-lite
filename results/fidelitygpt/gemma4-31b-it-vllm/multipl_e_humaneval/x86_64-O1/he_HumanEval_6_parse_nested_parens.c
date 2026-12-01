typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(char *input_str)
{
    Result res;
    long word_count = 0;
    char *current_ptr;
    char current_char;
    bool in_word = false;

    res.ptr = NULL;
    res.size = 0;

    if (input_str == NULL || *input_str == '\0') {
        return res;
    }

    // First pass: Count the number of words
    current_char = *input_str;
    current_ptr = input_str + 1;
    while (current_char != '\0') {
        if (current_char == ' ') {
            in_word = false;
        } else if (!in_word) {
            word_count++;
            in_word = true;
        }
        current_char = *current_ptr;
        current_ptr++;
    }

    if (word_count != 0) {
        long *word_depths = malloc(word_count * sizeof(long));
        if (word_depths != NULL) {
            int max_depth = 0;
            int current_depth = 0;
            long word_index = 0;
            in_word = false;
            
            current_char = *input_str;
            current_ptr = input_str; // Reset to start for second pass

            do {
                if (current_char == ' ') {
                    if (in_word) {
                        word_depths[word_index] = (long)max_depth;
                        word_index++;
                        in_word = false;
                    }
                } else {
                    if (!in_word) {
                        max_depth = 0;
                        current_depth = 0;
                    }
                    if (current_char == '(') {
                        current_depth++;
                        if (current_depth > max_depth) {
                            max_depth = current_depth;
                        }
                        in_word = true;
                    } else {
                        in_word = true;
                        if (current_char == ')') {
                            current_depth--;
                        }
                    }
                }
                current_char = *current_ptr;
                current_ptr++;
            } while (current_char != '\0');

            if (in_word) {
                word_depths[word_index] = (long)max_depth;
            }
            
            res.ptr = word_depths;
            res.size = word_count;
        }
    }

    return res;
} //fixed
