struct Array func0(struct Array *arr) {
    struct Array result = {NULL, 0, 0};
    struct Array temp = {NULL, 0, 0};

    while (true) {
        result.array = (int *)realloc(result.array, (result.length + 1) * sizeof(int));
        temp.array = (int *)realloc(temp.array, (result.length + 1) * sizeof(int));

        if (result.length == 0) {
            result.array[result.length++] = arr->array[0];
            continue;
        }

        for (size_t i = 0; i < result.length; i++) {
            if (i % 2 == 0) {
                temp.array[temp.length++] = result.array[i];
            } else {
                result.array[i] = temp.array[temp.length - 1];
            }
        }

        free(temp.array);
        temp.array = result.array;
        temp.length = result.length;
        result.array = NULL;
        result.length = 0;
    }
}
