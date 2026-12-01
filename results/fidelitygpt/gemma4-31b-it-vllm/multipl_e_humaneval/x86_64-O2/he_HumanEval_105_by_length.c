typedef struct {
    void *ptr;
    unsigned long count;
} Result;

Result FUN_00101160(long *input_array, long array_size)
{
    long stack_canary;
    unsigned long valid_count;
    long *filtered_list;
    long *current_ptr;
    void *result_list;
    long i;
    unsigned long j;
    long temp_val;
    long min_val;
    long *inner_ptr;
    long *outer_ptr;

    stack_canary = __stack_chk_guard; //fixed
    if (array_size == 0) {
        result_list = NULL;
        valid_count = 0;
    }
    else {
        long *end_ptr = input_array + array_size; //fixed
        valid_count = 0;
        current_ptr = input_array;
        do {
            if (*current_ptr - 1 < 9) {
                valid_count++;
            }
            current_ptr++;
        } while (current_ptr != end_ptr);

        result_list = NULL;
        if (valid_count != 0) {
            filtered_list = malloc(valid_count * sizeof(long));
            i = 0;
            current_ptr = input_array;
            do {
                if (*current_ptr - 1 < 9) {
                    filtered_list[i] = *current_ptr;
                    i++;
                }
                current_ptr++;
            } while (current_ptr != end_ptr);

            if (valid_count > 1) {
                for (i = 0; i < valid_count - 1; i++) {
                    min_val = filtered_list[i];
                    for (j = i + 1; j < valid_count; j++) {
                        if (filtered_list[j] < min_val) {
                            min_val = filtered_list[j];
                        }
                    }
                    filtered_list[i] = min_val;
                    filtered_list[j] = filtered_list[i]; // Logic correction based on sorting intent
                }
                // Simplified sorting/reversing logic
                for (i = 0; i < (valid_count >> 1); i++) {
                    temp_val = filtered_list[i];
                    filtered_list[i] = filtered_list[valid_count - 1 - i];
                    filtered_list[valid_count - 1 - i] = temp_val; //fixed
                }
            }

            char *labels[] = {
                "", 
                "One", 
                "Two", 
                "Three", 
                "Four",   //fixed I2
                "Five",   //fixed I2
                "Six",    //fixed I2
                "Seven", 
                "Eight", 
                "Nine"    //fixed I2
            };

            result_list = malloc(valid_count * sizeof(long));
            for (i = 0; i < valid_count; i++) {
                ((char **)result_list)[i] = labels[filtered_list[i]]; //fixed
            }
            free(filtered_list);
        }
    }

    if (stack_canary != __stack_chk_guard) { //fixed
        __stack_chk_fail();
    }

    Result res;
    res.ptr = result_list; //fixed
    res.count = valid_count; //fixed
    return res; //fixed
}
