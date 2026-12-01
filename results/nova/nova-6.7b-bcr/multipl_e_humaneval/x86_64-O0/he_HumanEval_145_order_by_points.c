static struct Array *func0(struct Array *array) {
    struct Array *result = (struct Array *)malloc(sizeof(struct Array));
    struct Array *temp = (struct Array *)malloc(sizeof(struct Array));
    while (1) {
        for (size_t i = 0; i < array->length; i++) {
            result->array[i] = array->array[i];
            result->length = i;
        }
        for (size_t i = 0; i < array->length; i++) {
            temp->array[i] = result->array[i];
            temp->length = i;
        }
        free(result);
        result = temp;
        temp = (struct Array *)malloc(sizeof(struct Array));
    }
    return result;
}
