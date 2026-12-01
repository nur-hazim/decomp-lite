
struct Assistant sub_1159(char **arg1, size_t arg2, char *arg3) {
    size_t i, j;
    char **result;
    struct Assistant ass;
    if (arg3 == NULL) {
        ass.left = 0;
        return ass;
    }
    if (arg2 == 0) {
        ass.left = 0;
        return ass;
    }
    result = (char **)malloc(arg2 * sizeof(char *));
    if (result == NULL) {
        ass.left = 0;
        return ass;
    }
    for (i = 0, j = 0; i < arg2; i++) {
        if (arg1[i] == NULL) {
            continue;
        }
        if (strstr(arg1[i], arg3) != NULL) {
            result[j] = arg1[i];
            j++;
        }
    }
    ass.left = j;
    ass.right = result;
    return ass;
}
