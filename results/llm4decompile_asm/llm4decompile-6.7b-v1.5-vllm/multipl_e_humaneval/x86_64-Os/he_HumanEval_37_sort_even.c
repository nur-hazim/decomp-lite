struct array_t sub_1139(struct array_t array) {
    struct array_t result;
    result.size = 0;
    result.data = NULL;
    if (array.size == 0) {
        return result;
    }
    result.size = array.size;
    result.data = malloc(array.size * sizeof(int32_t));
    struct array_t temp;
    temp.size = array.size / 2;
    temp.data = malloc(temp.size * sizeof(int32_t));
    if (result.data == NULL || temp.data == NULL) {
        goto err;
    }
    int32_t i = 0;
    int32_t j = 0;
    while (i < array.size) {
        if (i % 2 == 0) {
            temp.data[j] = array.data[i];
            j++;
        }
        i++;
    }
    i = 0;
    j = 0;
    while (i < temp.size) {
        if (temp.data[i] > temp.data[i + 1]) {
            int32_t t = temp.data[i];
            temp.data[i] = temp.data[i + 1];
            temp.data[i + 1] = t;
            i--;
        } else {
            result.data[j] = temp.data[i];
            j++;
        }
        i++;
    }
    free(temp.data);
    return result;
err:
    if (result.data != NULL) {
        free(result.data);
    }
    if (temp.data != NULL) {
        free(temp.data);
    }
    return result;
}
