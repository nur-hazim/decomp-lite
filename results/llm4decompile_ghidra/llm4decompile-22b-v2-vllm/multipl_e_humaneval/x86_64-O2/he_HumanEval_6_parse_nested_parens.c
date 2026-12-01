struct depths
{
    size_t count;
    int *values;
};

 struct depths get_depths(const char *str)
{
    struct depths result = {0, NULL};
    if (str == NULL) return result;


    size_t count = 0;
    const char *p = str;
    int in_word = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            ++count;
        }
        ++p;
    }
    if (count == 0) return result;


    result.values = malloc(count * sizeof(int));
    if (result.values == NULL) return result;


    int max_depth = 0;
    int depth = 0;
    size_t index = 0;
    p = str;
    in_word = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            if (in_word) {
                in_word = 0;
                result.values[index++] = depth;
                if (depth > max_depth) max_depth = depth;
            }
        } else {
            if (!in_word) {
                in_word = 1;
                depth = 0;
            }
            if (*p == '(') {
                ++depth;
                if (depth > max_depth) max_depth = depth;
            } else if (*p == ')') {
                --depth;
            }
        }
        ++p;
    }
    if (in_word) {
        result.values[index++] = depth;
        if (depth > max_depth) max_depth = depth;
    }
    result.count = count;
    return result;
}
