typedef struct {
    void *ptr;
    unsigned long size;
} Result;

Result FUN_00101159(long *input_array, long array_len)
{
    long *end_ptr;
    void *sorted_buffer;
    void *result_buffer;
    unsigned long count;
    unsigned long i;
    long j;
    unsigned long temp_idx;
    long temp_val;
    long stack_canary;
    Result res;
    char *labels[16];
    
    stack_canary = *(long *)(in_FS_OFFSET + 0x28); //fixed
    
    if (array_len == 0) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    end_ptr = input_array + array_len; //fixed
    count = 0;
    long *curr = input_array;
    do {
        if (*curr - 1 < 9) {
            count++;
        }
        curr++;
    } while (curr != end_ptr);

    if (count == 0) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    sorted_buffer = malloc(count * sizeof(long));
    j = 0;
    curr = input_array;
    do {
        if (*curr - 1 < 9) {
            ((long *)sorted_buffer)[j] = *curr; //fixed
            j++;
        }
        curr++;
    } while (curr != end_ptr);

    if (count > 1) {
        // Selection Sort
        for (i = 0; i < count - 1; i++) {
            temp_idx = i;
            for (unsigned long k = i + 1; k < count; k++) {
                if (((long *)sorted_buffer)[k] < ((long *)sorted_buffer)[temp_idx]) { //fixed
                    temp_idx = k;
                }
            }
            temp_val = ((long *)sorted_buffer)[temp_idx]; //fixed
            ((long *)sorted_buffer)[temp_idx] = ((long *)sorted_buffer)[i]; //fixed
            ((long *)sorted_buffer)[i] = temp_val; //fixed
        }
        
        // Reverse the sorted array
        for (i = 0; i < count / 2; i++) {
            temp_val = ((long *)sorted_buffer)[i]; //fixed
            ((long *)sorted_buffer)[i] = ((long *)sorted_buffer)[count - 1 - i]; //fixed
            ((long *)sorted_buffer)[count - 1 - i] = temp_val; //fixed
        }
    }

    labels[0] = "";
    labels[1] = "One";
    labels[2] = "Two";
    labels[3] = "Three";
    labels[4] = "Four"; //fixed I2
    labels[5] = "Five"; //fixed I2
    labels[6] = "Six";  //fixed I2
    labels[7] = "Seven";
    labels[8] = "Eight";
    labels[9] = "Nine"; //fixed I2

    result_buffer = malloc(count * sizeof(char *));
    for (i = 0; i < count; i++) {
        ((char **)result_buffer)[i] = labels[((long *)sorted_buffer)[i]]; //fixed
    }
    
    free(sorted_buffer);

    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }

    res.ptr = result_buffer; //fixed
    res.size = count; //fixed
    return res;
}
