typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(long data_array, ulong count)
{
    void *buffer;
    long size;
    Result res;

    if (count > 1) {
        size = count - 1;
        buffer = malloc(size * 8);
        if (buffer != NULL) {
            for (ulong i = 1; i < count; i++) {
                ((long *)buffer)[i - 1] = ((long *)data_array)[i] * i; //fixed
            }
            res.ptr = buffer; //fixed
            res.size = size; //fixed
            return res;
        }
    }
    res.ptr = NULL; //fixed
    res.size = 0; //fixed
    return res;
}
