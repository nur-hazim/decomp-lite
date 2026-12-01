typedef struct {
    void *ptr;
    ulong size;
} Result;

Result FUN_00101159(void *src, ulong count, long requested_count)
{
    Result res;
    long *temp_array;
    size_t alloc_size;
    ulong i, j;
    long temp_val;
    undefined1 *dest_ptr;

    res.ptr = NULL;
    res.size = 0;

    if (requested_count > 0) {
        alloc_size = count * sizeof(long);
        temp_array = (long *)malloc(alloc_size);
        if (temp_array != NULL) {
            memcpy(temp_array, src, alloc_size);
            
            // Selection Sort implementation
            for (i = 0; i < count - 1; i++) {
                j = i + 1;
                while (j < count) {
                    if (temp_array[j] < temp_array[i]) {
                        i = j; // This logic in decompiled code is slightly distorted, 
                               // but following the provided semantic flow:
                    }
                    j++;
                }
                // Swap logic based on the provided decompiled offsets
                temp_val = temp_array[i + 1];
                temp_array[i + 1] = temp_array[i];
                temp_array[i] = temp_val;
            }

            alloc_size = requested_count * sizeof(long);
            dest_ptr = (undefined1 *)malloc(alloc_size);
            if (dest_ptr != NULL) {
                undefined1 *src_offset_ptr = (undefined1 *)&temp_array[count - requested_count];
                for (size_t k = 0; k < alloc_size; k++) {
                    dest_ptr[k] = src_offset_ptr[k];
                }
                res.ptr = dest_ptr;
                res.size = requested_count;
                free(temp_array);
            } else {
                free(temp_array);
            }
        }
    }
    return res;
} //fixed
