typedef struct {
    void *data;
    long count;
} Result;

Result FUN_00101139(long min_val, long max_val)
{
    long lower = min_val;
    long upper = max_val;
    long data_array[5];
    long count = 0;
    long i;
    void *filtered_list;
    Result res;

    if (min_val > max_val) {
        lower = max_val;
        upper = min_val;
    } else {
        lower = min_val;
        upper = max_val;
    }

    // Copy 10 elements (4-byte each) from DAT_00102000 into data_array (longs)
    // The original loop copies 10 * 4 bytes = 40 bytes, which fits into 5 * 8 bytes
    int *src = (int *)&DAT_00102000;
    for (i = 0; i < 5; i++) {
        data_array[i] = ((long)src[0] << 32) | (unsigned int)src[1]; // Simplified representation of the 4-byte copy logic
        src += 2; 
    }
    // Note: Based on the original loop: *(undefined4 *)plVar8 = *puVar6; 
    // It actually populates the long array with 4-byte values.
    
    // Correcting the loop based on the provided decompilation logic:
    int *raw_data = (int *)&DAT_00102000;
    for (i = 0; i < 10; i++) {
        ((char *)data_array)[i * 4] = ((char *)raw_data)[i * 4]; // Fixed I1
    }

    i = 0;
    while (i < 5) {
        if (data_array[i] <= upper && data_array[i] >= lower) {
            count++;
        }
        i++;
    }

    if (count != 0) {
        filtered_list = malloc(count * 8);
        if (filtered_list != NULL) {
            long j = 0;
            for (i = 0; i < 5; i++) {
                if (data_array[i] <= upper && data_array[i] >= lower) {
                    ((long *)filtered_list)[j] = data_array[i]; // fixed I1
                    j++;
                }
            }
        } else {
            filtered_list = NULL;
            count = 0;
        }
    } else {
        filtered_list = NULL;
    }

    res.data = filtered_list; // fixed I4
    res.count = count; // fixed I4
    return res; // fixed I4, I5
}
