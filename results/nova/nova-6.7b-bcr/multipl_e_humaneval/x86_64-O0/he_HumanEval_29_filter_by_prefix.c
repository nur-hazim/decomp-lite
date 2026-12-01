struct Array func0(struct Array *array, int (*condition)(const void *)) {
    struct Array result = {NULL, 0};

    if (condition) {
        size_t count = 0;
        size_t i;

        for (i = 0; i < array->length; i++)
            if (array->data[i])
                if (condition(array->data[i]))
                    count++;

        if (count) {
            result.data = (void **)malloc(count * sizeof(void *));

            if (result.data) {
                size_t j = 0;

                for (i = 0; i < array->length; i++)
                    if (array->data[i])
                        if (condition(array->data[i]))
                            result.data[j++] = array->data[i];
            }
        }
    }

    return result;
}
