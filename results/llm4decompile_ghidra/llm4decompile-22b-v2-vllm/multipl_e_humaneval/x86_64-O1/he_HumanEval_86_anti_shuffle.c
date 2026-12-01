char * sort_words_in_string(char *str)
{
    char *retstr = NULL;
    size_t len = 0;
    size_t i = 0;
    size_t j = 0;
    size_t k = 0;
    unsigned char c = 0;

    if (str == NULL)
        return NULL;

    len = strlen(str);
    retstr = malloc(len + 1);
    if (retstr == NULL)
        return NULL;

    __memcpy_chk(retstr, str, len + 1, len + 1);

    i = 0;
    while (i < len) {
        while (retstr[i] == ' ')
            i++;

        j = i;
        while (j < len && retstr[j] != ' ')
            j++;

        k = j - i;
        while (k > 1) {
            j = i + 1;
            while (j < i + k) {
                if (retstr[j - 1] > retstr[j]) {
                    c = retstr[j - 1];
                    retstr[j - 1] = retstr[j];
                    retstr[j] = c;
                }
                j++;
            }
            k--;
        }

        i = j;
    }

    return retstr;
}
