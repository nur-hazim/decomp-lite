struct Array func0(struct Array *array,
                             struct Array *array2) {
    struct Array new_array = {{NULL}, 0, 0};

    if (array == NULL || array2 == NULL) {
        return new_array;
    }

    new_array.array = (int *)malloc(array->length * array2->length *
                                     sizeof(int));

    if (new_array.array!= NULL) {
        unsigned long int index = 0;

        for (unsigned long int i = 0; i < array2->length; i++) {
            for (unsigned long int j = 0; j < array->length; j++) {
                if (array->array[j] % 2!= 0) {
                    new_array.array[index] = array->array[j];
                    index++;
                }
            }
        }

        if (index > 0) {
            qsort(new_array.array, index, sizeof(int), compare_ints_func);
        } else {
            free(new_array.array);
            new_array.array = NULL;
        }
    }

    return new_array;
}
