typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101139(long *src_array, ulong count)
{
    Result res;
    long *dest_array;
    size_t size;
    long current_val;
    long prev_val;
    long i;
    long j;

    res.ptr = NULL;
    res.size = count;

    if (count != 0) {
        size = count * sizeof(long);
        dest_array = malloc(size);
        if (dest_array != NULL) {
            __memcpy_chk(dest_array, src_array, size, size);
            
            long first_val = src_array[0];
            long last_val = src_array[count - 1];

            if (count > 1) {
                for (i = 0; i < count - 1; i++) {
                    current_val = dest_array[i + 1];
                    j = i;
                    if (((int)first_val + (int)last_val & 1) == 0) {
                        while (j >= 0 && dest_array[j] >= current_val) {
                            dest_array[j + 1] = dest_array[j];
                            j--;
                        }
                    } else {
                        while (j >= 0 && dest_array[j] <= current_val) {
                            dest_array[j + 1] = dest_array[j];
                            j--;
                        }
                    }
                    dest_array[j + 1] = current_val;
                }
            }
            res.ptr = dest_array;
        }
    }
    return res;
} //fixed
