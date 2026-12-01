typedef struct {
    long *data;
    long size;
} Result;

Result FUN_00101140(long *src_array, long count)
{
    Result res;
    long *dest_array;
    size_t size_bytes;
    long first_val;
    long last_val;
    long current_val;
    long i;
    long j;

    res.data = NULL;
    res.size = count;

    if (count != 0) {
        size_bytes = count * 8;
        dest_array = (long *)malloc(size_bytes);
        if (dest_array != NULL) {
            memcpy(dest_array, src_array, size_bytes);
            first_val = src_array[0];
            last_val = src_array[count - 1];
            
            i = 0;
            for (j = 1; j < count; j++) {
                current_val = dest_array[j];
                if (((int)first_val + (int)last_val & 1) == 0) {
                    while (i >= 0 && current_val > dest_array[i]) {
                        dest_array[i + 1] = dest_array[i];
                        i--;
                    }
                } else {
                    while (i >= 0 && current_val < dest_array[i]) {
                        dest_array[i + 1] = dest_array[i];
                        i--;
                    }
                }
                i++;
                dest_array[i] = current_val;
            }
            res.data = dest_array; //fixed
        }
    }
    return res; //fixed
}
