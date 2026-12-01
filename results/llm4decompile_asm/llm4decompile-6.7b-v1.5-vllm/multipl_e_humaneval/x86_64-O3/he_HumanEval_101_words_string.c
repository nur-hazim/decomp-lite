struct sub_1140_t sub_1140(char *s)
{
    struct sub_1140_t ret;
    ret.count = 0;
    ret.array = NULL;
    if (s == NULL)
        return ret;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    bool in_word = false;
    while (s[i] != '\0') {
        if (s[i] == ' ') {
            if (in_word) {
                in_word = false;
                j = i;
            }
        } else if (s[i] == ',') {
            if (in_word) {
                in_word = false;
                j = i;
            }
        } else {
            if (!in_word) {
                in_word = true;
                k = i;
            }
        }
        i++;
    }
    if (in_word)
        j = i;
    if (j == 0)
        return ret;
    ret.count = j - k;
    ret.array = malloc(ret.count * sizeof(char *));
    if (ret.array == NULL)
        return ret;
    i = 0;
    j = 0;
    k = 0;
    in_word = false;
    while (s[i] != '\0' && k < ret.count) {
        if (s[i] == ' ') {
            if (in_word) {
                in_word = false;
                j = i;
                char *word = malloc(j - k + 1);
                if (word == NULL)
                    return ret;
                word = __memcpy_chk(word, s + k, j - k, j - k + 1);
                word[j - k] = '\0';
                ret.array[k] = word;
                k++;
            }
        } else if (s[i] == ',') {
            if (in_word) {
                in_word = false;
                j = i;
                char *word = malloc(j - k + 1);
                if (word == NULL)
                    return ret;
                word = __memcpy_chk(word, s + k, j - k, j - k + 1);
                word[j - k] = '\0';
                ret.array[k] = word;
                k++;
            }
        } else {
            if (!in_word) {
                in_word = true;
                k = i;
            }
        }
        i++;
    }
    if (in_word) {
        j = i;
        char *word = malloc(j - k + 1);
        if (word == NULL)
            return ret;
        word = __memcpy_chk(word, s + k, j - k, j - k + 1);
        word[j - k] = '\0';
        ret.array[k] = word;
        k++;
    }
    return ret;
}
