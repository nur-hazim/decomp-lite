struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101120(long *input_array, long array_size)
{
    long *end_ptr;
    long *current_ptr;
    void *filtered_array;
    long positive_count;
    long index;
    struct Result result;

    if (array_size == 0) {
        result.ptr = NULL;
        result.count = 0;
        return result; //fixed I5
    }

    end_ptr = input_array + array_size;
    positive_count = 0;
    current_ptr = input_array;
    do {
        if (*current_ptr > 0) {
            positive_count++;
        }
        current_ptr++;
    } while (current_ptr != end_ptr);

    filtered_array = NULL;
    if (positive_count != 0) {
        filtered_array = malloc(positive_count * sizeof(long));
        if (filtered_array == NULL) {
            positive_count = 0;
            goto LAB_00101179;
        }
    }

    index = 0;
    current_ptr = input_array;
    do {
        if (*current_ptr > 0) {
            ((long *)filtered_array)[index] = *current_ptr; //fixed I1
            index++;
        }
        current_ptr++;
    } while (current_ptr != end_ptr);

LAB_00101179:
    result.count = positive_count; //fixed I1
    result.ptr = filtered_array; //fixed I1
    return result;
}
