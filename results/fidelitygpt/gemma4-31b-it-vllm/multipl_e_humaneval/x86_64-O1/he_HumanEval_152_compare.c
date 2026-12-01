typedef struct {
    void *data;
    long size;
} Result;

Result calculate_absolute_differences(long *array1, long size, long *array2)
{
    long *diff_array;
    long i;
    long diff;
    Result res;

    diff_array = malloc(size * sizeof(long));
    if (diff_array == NULL && size != 0) {
        res.data = NULL;
        res.size = size;
        return res;
    }

    if (size != 0) {
        for (i = 0; i < size; i++) {
            diff = array1[i] - array2[i]; //fixed I1
            if (diff < 0) {
                diff = -diff;
            }
            diff_array[i] = diff; //fixed I1
        }
    }

    res.data = diff_array; //fixed I1, I4
    res.size = size; //fixed I1, I4
    return res; //fixed I5
}
