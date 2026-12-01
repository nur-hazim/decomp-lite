extern const char source_table[];
extern const char target_table[];

void substitute_chars(char *str) {
    const char *src = source_table;
    const char *dst = target_table;
    int i = 0;

    while (str[i] != '\0') {
        int j = 0;
        while (src[j] != '\0') {
            if (str[i] == src[j]) {
                str[i] = dst[j];
                break;
            }
            j++;
        }
        i++;
    }
}
