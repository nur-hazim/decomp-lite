struct sub_1119_t sub_1119(char *s)
{
    struct sub_1119_t ret;
    if (s == NULL) {
        ret.len = 0;
        ret.data = NULL;
        return ret;
    }
    size_t len = 0;
    bool in_word = false;
    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ') {
            if (!in_word) {
                len++;
                in_word = true;
            }
        } else {
            in_word = false;
        }
    }
    if (len == 0) {
        ret.len = 0;
        ret.data = NULL;
        return ret;
    }
    ret.data = malloc(len * sizeof(size_t));
    if (ret.data == NULL) {
        ret.len = 0;
        ret.data = NULL;
        return ret;
    }
    size_t idx = 0;
    int level = 0;
    int max_level = 0;
    in_word = false;
    for (size_t i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ') {
            if (!in_word) {
                in_word = true;
                level = 0;
                max_level = 0;
            }
            if (s[i] == '(') {
                level++;
                if (level > max_level) {
                    max_level = level;
                }
            } else if (s[i] == ')') {
                level--;
            }
        } else {
            if (in_word) {
                ret.data[idx++] = max_level;
                in_word = false;
            }
        }
    }
    if (in_word) {
        ret.data[idx++] = max_level;
    }
    ret.len = len;
    return ret;
}
