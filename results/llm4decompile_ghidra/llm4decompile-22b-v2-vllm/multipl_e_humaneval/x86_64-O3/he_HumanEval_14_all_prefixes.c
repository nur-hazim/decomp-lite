struct substrings_t substrings(char *string) {
    struct substrings_t result = {0, NULL};
    if (string) {
        size_t len = strlen(string);
        if (len) {
            result.strings = malloc(len * sizeof(char *));
            if (result.strings) {
                for (size_t i = 1; i <= len; i++) {
                    char *substr = malloc(i + 1);
                    if (substr) {
                        substr = __memcpy_chk(substr, string, i, i + 1);
                        substr[i] = '\0';
                        result.strings[i - 1] = substr;
                        result.count++;
                    } else {
                        return result;
                    }
                }
            }
        }
    }
    return result;
}
