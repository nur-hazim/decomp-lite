struct Result {
    void *ptr;
    long size;
};

struct Result FUN_00101119(long input_array, ulong count)
{
    void *buffer;
    ulong i;
    long length;
    struct Result res;

    if (count < 2) {
        buffer = NULL;
        length = 0;
    }
    else {
        length = count - 1;
        buffer = malloc(length * 8);
        if (buffer == NULL) {
            length = 0;
        }
        else {
            for (i = 1; i < count; i++) {
                ((ulong *)buffer)[i - 1] = i * ((long *)input_array)[i]; //fixed
            }
        }
    }
    res.ptr = buffer; //fixed
    res.size = length; //fixed
    return res; //fixed
}
