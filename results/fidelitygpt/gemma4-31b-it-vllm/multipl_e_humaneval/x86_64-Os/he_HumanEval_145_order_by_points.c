typedef struct {
    long value;
    long timestamp;
    int is_positive;
    size_t index;
} Element;

typedef struct {
    void *data;
    size_t size;
} Result;

Result FUN_001011de(long *input_array, size_t count)
{
    Element *elements;
    long *sorted_values;
    Result result;

    result.data = NULL;
    result.size = 0;

    if (count == 0) {
        return result;
    }

    elements = malloc(count * sizeof(Element));
    if (elements == NULL) {
        return result;
    }

    for (size_t i = 0; i < count; i++) {
        long val = input_array[i];
        elements[i].value = val;
        elements[i].timestamp = FUN_00101159();
        elements[i].is_positive = (val >= 0) ? 1 : -1;
        elements[i].index = i;
    }

    qsort(elements, count, sizeof(Element), FUN_001011ac);

    sorted_values = malloc(count * sizeof(long));
    if (sorted_values != NULL) {
        for (size_t i = 0; i < count; i++) {
            sorted_values[i] = elements[i].value;
        }
        result.data = sorted_values;
        result.size = count;
    }

    free(elements);
    return result;
} //fixed
