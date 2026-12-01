struct sub_1119_t sub_1119(char *s) {
    struct sub_1119_t result;
    result.count = 0;
    result.values = NULL;
    if (s == NULL) {
        return result;
    }
    int i = 0;
    int in_word = 0;
    while (s[i] != '\0') {
        if (s[i] != ' ') {
            if (!in_word) {
                result.count++;
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
        i++;
    }
    if (result.count == 0) {
        return result;
    }
    result.values = malloc(result.count * sizeof(size_t));
    if (result.values == NULL) {
        return result;
    }
    i = 0;
    int in_word_2 = 0;
    int word_length = 0;
    int word_index = 0;
    while (s[i] != '\0') {
        if (s[i] != ' ') {
            if (!in_word_2) {
                in_word_2 = 1;
                word_length = 0;
                word_index = 0;
            }
            word_length++;
            word_index++;
        } else {
            if (in_word_2) {
                result.values[result.count - word_index] = word_length;
            }
            in_word_2 = 0;
        }
        i++;
    }
    if (in_word_2) {
        result.values[result.count - word_index] = word_length;
    }
    return result;
}
