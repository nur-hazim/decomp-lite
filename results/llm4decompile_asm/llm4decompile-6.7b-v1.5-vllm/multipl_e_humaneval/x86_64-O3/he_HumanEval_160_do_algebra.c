char *sub_1210(char **a1, size_t a1_len, char **a2, size_t a2_len) {
    char *result = NULL;
    if (a2_len > 0) {
        char **a1_copy = malloc(a1_len * sizeof(char *));
        char **a2_copy = malloc(a2_len * sizeof(char *));
        if (a1_copy != NULL && a2_copy != NULL) {
            int a1_copy_len = 0;
            int a2_copy_len = 0;
            a1_copy[a1_copy_len] = a2[0];
            a2_copy[a2_copy_len] = a2[0];
            a1_copy_len++;
            a2_copy_len++;
            for (int i = 0; i < a1_len; i++) {
                char *a1_str = a1[i];
                char *a2_str = a2[i];
                int a1_str_len = strlen(a1_str);
                int a2_str_len = strlen(a2_str);
                int a1_str_star_len = a1_str_len;
                int a2_str_star_len = a2_str_len;
                if (a1_str[0] == '*' && a1_str[1] == '*' && a1_str[2] == '\0') {
                    a1_str_star_len = 3;
                }
                if (a2_str[0] == '*' && a2_str[1] == '*' && a2_str[2] == '\0') {
                    a2_str_star_len = 3;
                }
                if (a1_str[0] == '/' && a1_str[1] == '/' && a1_str[2] == '\0') {
                    a1_str_star_len = 2;
                }
                if (a2_str[0] == '/' && a2_str[1] == '/' && a2_str[2] == '\0') {
                    a2_str_star_len = 2;
                }
                if (a1_str[0] == '+' && a1_str[1] == '\0') {
                    a1_str_star_len = 1;
                }
                if (a2_str[0] == '+' && a2_str[1] == '\0') {
                    a2_str_star_len = 1;
                }
                if (a1_str[0] == '-' && a1_str[1] == '\0') {
                    a1_str_star_len = 0;
                }
                if (a2_str[0] == '-' && a2_str[1] == '\0') {
                    a2_str_star_len = 0;
                }
                if (a1_str_star_len == a2_str_star_len) {
                    a1_copy[a1_copy_len] = a1[i];
                    a2_copy[a2_copy_len] = a2[i];
                    a1_copy_len++;
                    a2_copy_len++;
                } else {
                    while (a2_copy_len >= 0) {
                        char *a1_str_copy = a1_copy[a1_copy_len];
                        char *a2_str_copy = a2_copy[a2_copy_len];
                        if (a2_str_copy[0] == '*' && a2_str_copy[1] == '*' && a2_str_copy[2] == '\0') {
                            a1_copy[a1_copy_len] = a1_str_copy;
                            a2_copy[a2_copy_len] = a2_str_copy;
                            a1_copy_len++;
                            a2_copy_len++;
                            break;
                        }
                        if (a2_str_copy[0] == '/' && a2_str_copy[1] == '/' && a2_str_copy[2] == '\0') {
                            a1_copy[a1_copy_len] = a1_str_copy;
                            a2_copy[a2_copy_len] = a2_str_copy;
                            a1_copy_len++;
                            a2_copy_len++;
                            break;
                        }
                        if (a2_str_copy[0] == '+' && a2_str_copy[1] == '\0') {
                            a1_copy[a1_copy_len] = a1_str_copy;
                            a2_copy[a2_copy_len] = a2_str_copy;
                            a1_copy_len++;
                            a2_copy_len++;
                            break;
                        }
                        if (a2_str_copy[0] == '-' && a2_str_copy[1] == '\0') {
                            a1_copy[a1_copy_len] = a1_str_copy;
                            a2_copy[a2_copy_len] = a2_str_copy;
                            a1_copy_len++;
                            a2_copy_len++;
                            break;
                        }
                        a1_copy_len--;
                        a2_copy_len--;
                    }
                }
            }
            result = a1_copy[0];
            for (int i = 0; i < a1_copy_len; i++) {
                result = sub_1210(a1_copy[i], a1_copy[i + 1], a2_copy[i], a2_copy[i + 1]);
                a1_copy[i] = result;
            }
            free(a1_copy);
            free(a2_copy);
        }
    }
    return result;
}
