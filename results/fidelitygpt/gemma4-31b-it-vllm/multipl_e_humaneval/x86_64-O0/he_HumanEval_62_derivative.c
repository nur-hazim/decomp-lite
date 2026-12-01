struct Result {
    void *ptr;
    long size;
};

struct Result FUN_00101119(long input_array, ulong count)
{
    void *buffer;
    long element_count;
    struct Result res;

    if (count < 2) {
        buffer = NULL;
        element_count = 0;
    }
    else {
        buffer = malloc((count - 1) * 8);
        if (buffer == NULL) {
            element_count = 0;
        }
        else {
            ulong *out_ptr = (ulong *)buffer;
            for (ulong i = 1; i < count; i++) {
                out_ptr[i - 1] = i * ((long *)input_array)[i]; //fixed
            }
            element_count = count - 1;
        }
    }
    res.ptr = buffer; //fixed
    res.size = element_count; //fixed
    return res; //fixed
}
