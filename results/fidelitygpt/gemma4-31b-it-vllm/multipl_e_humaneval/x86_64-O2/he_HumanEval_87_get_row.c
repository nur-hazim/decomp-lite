typedef struct {
    void *ptr;
    long count;
} Result;

typedef struct {
    long *data;
    long length;
} Element;

Result FUN_00101120(Element *elements, long num_elements, long target_value)
{
    long match_count = 0;
    Element *current_element = elements;

    if (num_elements == 0) {
        Result empty_res = {NULL, 0};
        return empty_res;
    }

    // First pass: Count occurrences of target_value
    do {
        long *data_ptr = current_element->data;
        if (current_element->length != 0) {
            for (long i = 0; i < current_element->length; i++) {
                if (data_ptr[i] == target_value) {
                    match_count++;
                }
            }
        }
        current_element++;
    } while (current_element != elements + num_elements);

    void *result_buffer = NULL;
    if (match_count != 0) {
        result_buffer = malloc(match_count * 16);
    }

    // Second pass: Store indices and offsets of matches
    long current_match_idx = 0;
    for (long i = 0; i < num_elements; i++) {
        long *data_ptr = elements[i].data;
        long length = elements[i].length;
        for (long j = length - 1; j >= 0; j--) {
            if (data_ptr[j] == target_value) {
                long *entry = (long *)((long)result_buffer + (current_match_idx * 16));
                entry[0] = i;
                entry[1] = j;
                current_match_idx++;
            }
        }
    }

    Result res;
    res.ptr = result_buffer;
    res.count = match_count;
    return res;
} //fixed
