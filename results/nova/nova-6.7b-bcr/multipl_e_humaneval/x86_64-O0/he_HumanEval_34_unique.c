struct Array func0(struct Array *arr) {
    struct Array new_arr;
    new_arr.length = 0;
    new_arr.size = 0;

    do {
        new_arr = array_resize(new_arr);
        array_copy(new_arr, *arr);

        new_arr.length = 1;
        new_arr.size = 1;

        while (new_arr.length < arr->length &&
               new_arr.array[new_arr.length] == new_arr.array[new_arr.length - 1])
            new_arr.length++;

        new_arr.array[new_arr.length] = arr->array[new_arr.length];
        new_arr.length++;
    } while (new_arr.length < arr->length);

    array_free(arr);

    return new_arr;
}
