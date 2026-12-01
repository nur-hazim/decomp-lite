
struct Assistant sub_11e6(char **a1, size_t a1_len) {
    size_t a1_i;
    size_t a1_len_2;
    size_t a1_len_3;
    char **a2;
    size_t a2_len;
    size_t a2_len_2;
    size_t a2_len_3;
    char *a3;
    size_t a3_len;
    size_t a3_len_2;
    size_t a3_len_3;
    struct Assistant local1;
    a1_len_2 = a1_len;
    a1_len_3 = 0;
    a2_len = 0;
    a2_len_2 = 0;
    a2_len_3 = 0;
    a3_len = 0;
    a3_len_2 = 0;
    a3_len_3 = 0;
    if (a1 != NULL) {
        a1_i = 0;
        while (a1_i < a1_len_2) {
            a3 = a1[a1_i];
            a1_i++;
            if (a3 != NULL) {
                a3_len = strlen(a3);
                if (a3_len % 2 == 0) {
                    a2_len_3 = a2_len;
                    a2_len = a2_len + 1;
                    a2_len_2 = a2_len;
                    a2 = (char **)realloc(a2, a2_len_2 * sizeof(char *));
                    if (a2 == NULL) {
                        goto BailOut;
                    }
                    a2_len_2 = a2_len_3;
                    a2[a2_len_2] = a3;
                }
            }
        }
    }
    if (a2_len > 0) {
        qsort(a2, a2_len, sizeof(char *), &sub_11e6_cmp);
    }
    local1.a1 = a2;
    local1.a1_len = a2_len;
    return local1;
BailOut:
    if (a2 != NULL) {
        free(a2);
    }
    local1.a1 = NULL;
    local1.a1_len = 0;
    return local1;
}
