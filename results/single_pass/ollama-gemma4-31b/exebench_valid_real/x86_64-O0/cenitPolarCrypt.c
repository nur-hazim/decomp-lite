extern const char source_map[];
extern const char dest_map[];

void substitute_chars(char *str) {
    int i = 0;
    while (str[i] != '\0') {
        int j = 0;
        while (source_map[j] != '\0') {
            if (str[i] == source_map[j]) {
                str[i] = dest_map[j];
                break;
            }
            j++;
        }
        i++;
    }
}
