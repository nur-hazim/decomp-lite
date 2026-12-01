typedef struct {
    long value;
    long resolved_val;
    int status;
    size_t index;
} Element;

typedef struct {
    long *sorted_values;
    size_t count;
} Result;

Result FUN_00101224(long *input_array, size_t count)
{
    Result res;
    Element *elements;
    long *sorted_values;
    size_t i;

    res.sorted_values = NULL;
    res.count = 0;

    if (count != 0) {
        elements = malloc(count * sizeof(Element));
        if (elements == NULL) {
            return res;
        }

        for (i = 0; i < count; i++) {
            long val = input_array[i]; //fixed I1
            long resolved = FUN_00101159(val);
            int status = (val < 0) ? -1 : 1; //fixed I2, I3

            elements[i].value = val; //fixed I1
            elements[i].resolved_val = resolved; //fixed I1
            elements[i].status = status; //fixed I1
            elements[i].index = i; //fixed I1
        }

        qsort(elements, count, sizeof(Element), FUN_001011ec);

        sorted_values = malloc(count * sizeof(long));
        if (sorted_values == NULL) {
            free(elements);
            return res;
        }

        for (i = 0; i < count; i++) {
            sorted_values[i] = elements[i].value; //fixed I1, I4
        }
        free(elements);

        res.sorted_values = sorted_values; //fixed I1, I4
        res.count = count; //fixed I1, I4
    }

    return res; //fixed I5
}
