typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(long source_array, ulong count, undefined8 separator)
{
    Result res;
    void **dest_array;
    ulong i;

    res.ptr = NULL;
    res.size = 0;

    if (count != 0) {
        long total_elements = count * 2 - 1;
        dest_array = malloc(total_elements * 8);
        if (dest_array == NULL) {
            res.size = 0;
        }
        else {
            for (i = 0; i < count; i++) {
                dest_array[2 * i] = source_array[i]; //fixed I1
                if (i < count - 1) {
                    dest_array[2 * i + 1] = separator; //fixed I1
                }
            }
            res.ptr = dest_array; //fixed I1
            res.size = total_elements; //fixed I1
        }
    }
    return res; //fixed I5
} //fixed I4
