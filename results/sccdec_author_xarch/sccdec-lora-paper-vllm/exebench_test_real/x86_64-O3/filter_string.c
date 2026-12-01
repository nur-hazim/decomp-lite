 int sub_1160(char *s1, char *s2) {
    char *s1_ptr = s1;
    char *s2_ptr = s2;
    char *s1_start = s1;
    while (*s1_ptr != '\0') {
        while (*s2_ptr != '\0') {
            if (*s1_ptr == *s2_ptr) {
                s1_ptr++;
                s2_ptr++;
                break;
            }
            s2_ptr++;
        }
        if (*s2_ptr == '\0') {
            *s1_start = *s1_ptr;
            s1_start++;
            s1_ptr++;
        }
    }
    *s1_start = '\0';
    return s1_start - s1;
}
