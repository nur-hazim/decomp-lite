struct sub_1119_t sub_1119(char *s)
{
    struct sub_1119_t result;
    result.size = 0;
    result.data = NULL;
    if (s == NULL)
        return result;
    size_t i = 0;
    size_t j = 0;
    bool in_word = false;
    while (s[i] != '\0') {
        if (s[i] == ' ') {
            if (in_word) {
                in_word = false;
                result.data = realloc(result.data, sizeof(size_t) * (result.size + 1));
                if (result.data == NULL)
                    return result;
                result.data[result.size] = j;
                result.size++;
                j = 0;
            }
        } else {
            if (!in_word)
                in_word = true;
            j++;
        }
        i++;
    }
    if (in_word) {
        result.data = realloc(result.data, sizeof(size_t) * (result.size + 1));
        if (result.data == NULL)
            return result;
        result.data[result.size] = j;
        result.size++;
    }
    return result;
}
