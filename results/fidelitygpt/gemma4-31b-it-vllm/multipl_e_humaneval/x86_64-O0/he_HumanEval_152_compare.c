struct Result {
    long *data;
    ulong size;
};

struct Result FUN_00101119(long *array1, ulong size, long *array2)
{
    struct Result res;
    long diff;
    long abs_diff;

    res.data = malloc(size * sizeof(long)); //fixed I1, I4
    if (res.data != NULL || size == 0) { //fixed I1
        for (ulong i = 0; i < size; i++) { //fixed I3, I4
            diff = array1[i] - array2[i]; //fixed I1
            abs_diff = -diff;
            if (abs_diff < 0) {
                abs_diff = diff;
            }
            res.data[i] = abs_diff; //fixed I1
        }
    }
    res.size = size; //fixed I1
    return res; //fixed I5
}
