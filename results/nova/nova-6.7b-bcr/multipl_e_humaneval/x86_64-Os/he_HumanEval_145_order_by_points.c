static struct Array *func0(struct Array *array, size_t size) {
    if (size == 0) {
        return NULL;
    }

    struct Array *new_array = (struct Array *)malloc(sizeof(struct Array) * size);
    if (new_array == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        struct Array *item = array[i].get(i);
        if (item == NULL) {
            return NULL;
        }

        new_array[i].set = item->set;
        new_array[i].get = item->get;
        new_array[i].del = item->del;
        new_array[i].index = i;
    }

    array->del(new_array, size, sizeof(struct Array));

    struct Array *result = (struct Array *)malloc(sizeof(struct Array) * size);
    if (result == NULL) {
        new_array->del(new_array);
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        result[i] = new_array[i];
    }

    new_array->del(new_array);

    return result;
}
