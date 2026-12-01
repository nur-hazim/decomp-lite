struct Result {
    void *ptr;
    long size;
};

struct Result FUN_00101119(long src_array, ulong count, undefined8 delimiter)
{
    long total_elements;
    void *buffer;
    struct Result res;

    if (count == 0) {
        buffer = NULL;
        total_elements = 0;
    }
    else {
        total_elements = count * 2 - 1;
        buffer = malloc(total_elements * 8);
        if (buffer == NULL) {
            buffer = NULL;
            total_elements = 0;
        }
        else {
            long *dest_ptr = (long *)buffer;
            long *src_ptr = (long *)src_array;
            for (ulong i = 0; i < count; i++) {
                dest_ptr[i * 2] = src_ptr[i]; //fixed
                if (i < count - 1) {
                    dest_ptr[i * 2 + 1] = delimiter; //fixed
                }
            }
        }
    }
    res.ptr = buffer; //fixed
    res.size = total_elements; //fixed
    return res;
}
