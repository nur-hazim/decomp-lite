typedef struct {
    long *data;
    long count;
} Result;

Result FUN_00101120(char *str)
{
    Result res;
    char current_char;
    long word_count;
    char *ptr;
    bool in_word;
    int max_depth;
    int current_depth;
    long index;

    res.data = NULL;
    res.count = 0;

    if ((str != (char *)0x0) && ((current_char = *str, current_char != '\0'))) {
        str = str + 1;
        in_word = false;
        word_count = 0;
        ptr = str;
        
        do {
            while (current_char == ' ') {
                current_char = *ptr;
                ptr = ptr + 1;
                in_word = false;
                if (current_char == '\0') break;
            }
            if (!in_word) {
                word_count = word_count + 1;
                in_word = true;
            }
            current_char = *ptr;
            ptr = ptr + 1;
        } while (current_char != '\0');

        if ((word_count != 0) && ((res.data = malloc(word_count * sizeof(long)), res.data != (void *)0x0))) { //fixed I1, I4
            max_depth = 0;
            current_depth = 0;
            index = 0;
            in_word = false;

            do {
                if (current_char == ' ') {
                    if (in_word) {
                        current_char = *str;
                        str = str + 1;
                        res.data[index] = (long)max_depth; //fixed I1
                        index = index + 1;
                        in_word = false;
                        if (current_char == '\0') break;
                        continue;
                    }
                } else {
                    if (!in_word) {
                        max_depth = 0;
                        current_depth = 0;
                    }
                    if (current_char == '(') {
                        current_depth = current_depth + 1;
                        in_word = true;
                        if (max_depth < current_depth) {
                            max_depth = current_depth;
                        }
                    } else {
                        in_word = true;
                        if (current_char == ')') {
                            current_depth = current_depth - 1; //fixed I2
                        }
                    }
                }
                current_char = *str;
                str = str + 1;
            } while (current_char != '\0');

            if (in_word) {
                res.data[index] = (long)max_depth; //fixed I1
            }
            res.count = word_count;
            return res; //fixed I5
        }
    }
    return res; //fixed I4, I5
}
