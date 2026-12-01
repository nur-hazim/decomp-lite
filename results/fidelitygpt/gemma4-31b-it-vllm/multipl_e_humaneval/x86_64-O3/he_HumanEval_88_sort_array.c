typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101140(long *src_array, long count)
{
    Result res;
    long *dest_array;
    size_t size;

    res.ptr = NULL;
    res.size = count;

    if (count != 0) {
        size = count * sizeof(long);
        dest_array = (long *)malloc(size);
        if (dest_array != NULL) {
            memcpy(dest_array, src_array, size);
            
            long first = src_array[0];
            long last = src_array[count - 1];
            long i = 0;
            long j = 1;

            if (count != 1) {
                while (j < count) {
                    long current = dest_array[j];
                    long k = i;
                    
                    if (((int)first + (int)last & 1) == 0) {
                        while (k >= 0 && current > dest_array[k]) {
                            dest_array[k + 1] = dest_array[k];
                            k--;
                        }
                    } else {
                        while (k >= 0 && current < dest_array[k]) {
                            dest_array[k + 1] = dest_array[k];
                            k--;
                        }
                    }
                    dest_array[k + 1] = current;
                    i++;
                    j++;
                }
            }
            res.ptr = dest_array;
        }
    }
    return res;
} //fixed
