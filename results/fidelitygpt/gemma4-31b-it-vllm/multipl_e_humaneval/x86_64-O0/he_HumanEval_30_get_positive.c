typedef struct {
    void *data;
    long count;
} Result;

Result FUN_00101119(long *input_array, ulong array_size)
{
    Result result;
    long positive_count;
    void *filtered_data;
    long current_index;
    ulong i;

    positive_count = 0;
    for (i = 0; i < array_size; i++) {
        if (input_array[i] > 0) { //fixed I1
            positive_count++;
        }
    }

    filtered_data = NULL;
    if (positive_count > 0) { //fixed I3
        filtered_data = malloc(positive_count * 8); //fixed I3
        if (filtered_data != NULL) {
            current_index = 0;
            for (i = 0; i < array_size; i++) {
                if (input_array[i] > 0) { //fixed I1
                    ((long *)filtered_data)[current_index] = input_array[i]; //fixed I1
                    current_index++;
                }
            }
        } else {
            filtered_data = NULL;
            positive_count = 0;
        }
    }

    result.data = filtered_data; //fixed I1
    result.count = positive_count; //fixed I1
    return result; //fixed I5
}
