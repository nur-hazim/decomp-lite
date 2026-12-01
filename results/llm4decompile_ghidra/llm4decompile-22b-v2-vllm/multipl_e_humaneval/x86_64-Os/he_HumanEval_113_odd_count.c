struct Array
oddn(char **input, size_t input_len)
{
    struct Array ret = {input_len, NULL};
    ret.array = malloc(input_len * sizeof(char *));
    if (ret.array == NULL)
        return ret;

    char *t = "the number of odd elements in the string i of the input.";
    char *intstr = "%d";
    char intbuf[24];
    int intlen;
    size_t tlen = strlen(t);
    size_t i;
    for (i = 0; i < input_len; i++) {
        char *str = input[i];
        int c = 0;
        if (str != NULL) {
            size_t j;
            for (j = 0; str[j] != '\0'; j++) {
                if (str[j] == '0' || str[j] == '2' || str[j] == '4' ||
                    str[j] == '6' || str[j] == '8')
                    c++;
            }
        }
        intlen = __snprintf_chk(intbuf, sizeof intbuf, 2, sizeof intbuf, intstr, c);
        size_t replacements = 0;
        size_t j;
        for (j = 0; j < tlen; j++)
            if (t[j] == 'i')
                replacements++;
        size_t newlen = tlen + replacements * (intlen - 1);
        char *newstr = malloc(newlen + 1);
        if (newstr != NULL) {
            size_t src = 0;
            size_t dst = 0;
            for (size_t j = 0; j < tlen; j++) {
                if (t[j] == 'i') {
                    for (int k = 0; k < intlen; k++)
                        newstr[dst++] = intbuf[k];
                } else {
                    newstr[dst++] = t[j];
                }
            }
            newstr[dst] = '\0';
        }
        ret.array[i] = newstr;
    }
    return ret;
}
