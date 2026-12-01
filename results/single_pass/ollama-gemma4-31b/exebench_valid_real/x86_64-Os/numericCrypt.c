extern const char from_map[];
extern const char to_map[];

void translate_string(char *str) {
    if (!str) return;

    while (*str != '\0') {
        for (int i = 0; from_map[i] != '\0'; i++) {
            if (from_map[i] == *str) {
                *str = to_map[i];
                break;
            }
        }
        str++;
    }
}
