struct Array func0(struct Array *arr, size_t new_capacity) {
    if (new_capacity == 0) {
        return empty_array();
    }

    struct Array new_arr = empty_array();
    new_arr.data = (int *)realloc(new_arr.data, new_capacity * sizeof(int));
    new_arr.data = (int *)realloc(new_arr.data, new_capacity * sizeof(int));

    size_t i;
    for (i = 0; i < arr->size; i++) {
        if (i % 2 == 0) {
            new_arr.data[i] = arr->data[i];
        } else {
            new_arr.data[i] = arr->data[i + 1];
        }
    }

    for (i = i; i < new_capacity; i++) {
        new_arr.data[i] = arr->data[i];
    }

    return new_arr;
}
