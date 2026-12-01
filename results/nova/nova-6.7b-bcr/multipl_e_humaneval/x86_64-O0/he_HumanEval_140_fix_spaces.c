char *func0(const char *str) {
    if (str == NULL)
        return NULL;

    size_t len = strlen(str);
    char *out = (char *)malloc(len + 1);
    if (out == NULL)
        return NULL;

    size_t i = 0, j = 0;
    while (i < len) {
        if (str[i] =='') {
            size_t k = 0;
            while (i < len && str[i] =='') {
                k++;
                i++;
            }
            if (k > 2) {
                out[j++] = '-';
            } else {
                size_t l = 0;
                while (l < k) {
                    out[j++] = '_';
                    l++;
                }
            }
        } else {
            out[j++] = str[i++];
        }
    }
    out[j] = '\0';

    return out;
}
