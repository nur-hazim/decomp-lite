struct_1155 sub_1159(struct_1155 p) {
    size_t len = p.count;
    if (len == 0) {
        struct_1155 result;
        result.count = 0;
        result.elements = NULL;
        return result;
    }
    unsigned char *mask = calloc(len, sizeof(unsigned char));
    if (mask == NULL) {
        struct_1155 result;
        result.count = 0;
        result.elements = NULL;
        return result;
    }
    for (size_t i = 0; i < len; i++) {
        for (size_t j = i + 1; j < len; j++) {
            if (p.elements[i] == p.elements[j]) {
                mask[i] = true;
                mask[j] = true;
            }
        }
    }
    size_t count = 0;
    for (size_t i = 0; i < len; i++) {
        if (!mask[i]) {
            count++;
        }
    }
    struct_1155 result;
    result.elements = NULL;
    if (count > 0) {
        result.elements = malloc(count * sizeof(struct_1153));
    }
    if (result.elements != NULL) {
        size_t j = 0;
        for (size_t i = 0; i < len; i++) {
            if (!mask[i]) {
                result.elements[j++] = p.elements[i];
            }
        }
    }
    free(mask);
    result.count = count;
    return result;
}
