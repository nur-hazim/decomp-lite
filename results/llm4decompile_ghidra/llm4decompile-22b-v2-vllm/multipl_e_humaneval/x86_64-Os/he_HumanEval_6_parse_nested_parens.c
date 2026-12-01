struct Result
get_max_depth(char *s)
{
    struct Result result = {0, NULL};
    if (s == NULL) return result;

    size_t count = 0;
    char *p = s;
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

    result.count = count;
    result.depths = (size_t *)malloc(count * sizeof(size_t));
    if (result.depths == NULL) return result;

    p = s;
    in_word = 0;
    size_t index = 0;
    int depth = 0;
    int max_depth = 0;
    while (*p != '\0') {
        if (*p == ' ') {
            if (in_word) {
                in_word = 0;
                result.depths[index++] = max_depth;
            }
        } else {
            if (!in_word) {
                in_word = 1;
                depth = 0;
                max_depth = 0;
            }
            if (*p == '(') {
                ++depth;
                if (depth > max_depth) {
                    max_depth = depth;
                }
            } else if (*p == ')') {
                --depth;
            }
        }
        ++p;
    }

    if (in_word) {
        result.depths[index++] = max_depth;
    }

    return result;
}
