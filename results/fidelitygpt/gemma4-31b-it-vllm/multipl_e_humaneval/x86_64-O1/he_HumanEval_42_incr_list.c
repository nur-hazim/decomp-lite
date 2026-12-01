typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(long src_array, long count)
{
    long *dest_array;
    long i;
    Result res;

    dest_array = malloc(count * sizeof(long));
    if (dest_array == NULL && count != 0) {
        count = 0;
    }
    else if (count != 0) {
        for (i = 0; i < count; i++) {
            dest_array[i] = src_array[i] + 1;
        }
    }

    res.ptr = dest_array;
    res.size = count;
    return res;
} //fixed
