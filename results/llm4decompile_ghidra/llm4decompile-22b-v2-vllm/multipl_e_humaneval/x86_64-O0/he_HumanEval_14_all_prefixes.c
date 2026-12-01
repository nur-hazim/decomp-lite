struct substrings
{
    char **strings;
    size_t count;
};

 struct substrings get_substrings(char *str)
{
    struct substrings ret = { NULL, 0 };

    if (str) {
        size_t len = strlen(str);
        if (len) {
            ret.strings = malloc(len * sizeof(char *));
            if (ret.strings) {
                for (size_t i = 1; i <= len; i++) {
                    char *substr = malloc(i + 1);
                    if (!substr) {
                        ret.strings = NULL;
                        ret.count = 0;
                        break;
                    }

                    memcpy(substr, str, i);
                    substr[i] = '\0';
                    ret.strings[i - 1] = substr;
                    ret.count++;
                }
            }
        }
    }

    return ret;
}
