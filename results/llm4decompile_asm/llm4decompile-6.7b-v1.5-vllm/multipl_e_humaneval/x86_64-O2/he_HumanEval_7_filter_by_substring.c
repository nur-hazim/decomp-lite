struct sub_1160_t sub_1160(struct sub_1160_t arg1) {
    size_t i;
    size_t j;
    struct sub_1160_t result;

    if (arg1.count == 0 || arg1.array == NULL) {
        result.count = 0;
        result.array = NULL;
        return result;
    }

    result.array = malloc(arg1.count * sizeof(char*));
    if (result.array == NULL) {
        result.count = 0;
        result.array = NULL;
        return result;
    }

    j = 0;
    for (i = 0; i < arg1.count; i++) {
        if (arg1.array[i] != NULL && strstr(arg1.array[i], arg1.substr) != NULL) {
            result.array[j] = arg1.array[i];
            j++;
        }
    }
    result.count = j;

    if (result.count == 0) {
        free(result.array);
        result.array = NULL;
    }

    return result;
}
