struct Result {
    void *data;
    long size;
};

struct Result FUN_00101119(long *array1, long size, long *array2)
{
    void *diff_array;
    long i;
    long diff;
    long abs_diff;
    struct Result res;

    diff_array = malloc(size * sizeof(long));
    if (size == 0 || diff_array != NULL) {
        for (i = 0; i < size; i++) {
            diff = array1[i] - array2[i]; //fixed
            abs_diff = -diff;
            if (abs_diff < 0) {
                abs_diff = diff;
            }
            ((long *)diff_array)[i] = abs_diff; //fixed
        }
    }
    else {
        diff_array = NULL;
    }

    res.data = diff_array; //fixed
    res.size = size; //fixed
    return res; //fixed
}
