struct Result {
    void *data;
    ulong size;
};

struct Result FUN_00101120(long input_array, ulong count)
{
    ulong i;
    struct Result res;

    if (count > 1) {
        res.data = malloc((count - 1) * 8); //fixed I1
        if (res.data != NULL) { //fixed I1
            i = 1;
            do {
                ((ulong *)res.data)[i - 1] = ((long *)input_array)[i] * i; //fixed I1
                i = i + 1;
            } while (i != count);
            res.size = count - 1; //fixed I1
            return res;
        }
    }
    res.data = NULL;
    res.size = 0;
    return res; //fixed I5, I6
}
