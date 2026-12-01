typedef struct {
    void **data;
    long size;
} Vector;

Vector FUN_00101120(void *source_array, ulong element_count, void *fill_value)
{
    Vector vec;
    long allocation_size;
    ulong i;
    void **dest_ptr;

    if (element_count != 0) {
        allocation_size = element_count * 2 - 1;
        vec.data = malloc(allocation_size * sizeof(void *));
        if (vec.data != NULL) {
            i = 0;
            dest_ptr = vec.data;
            do {
                dest_ptr[0] = ((void **)source_array)[i];
                if (i < element_count - 1) {
                    dest_ptr[1] = fill_value;
                }
                i++;
                dest_ptr += 2;
            } while (i != element_count);
            vec.size = allocation_size;
            return vec;
        }
    }
    vec.data = NULL;
    vec.size = 0;
    return vec;
} //fixed
