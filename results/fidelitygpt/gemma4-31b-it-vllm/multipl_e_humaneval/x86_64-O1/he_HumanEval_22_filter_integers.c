struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101119(int *data_array, long element_count)
{
    struct Result res;
    long match_count = 0;
    int *current_ptr;

    if (element_count == 0) {
        res.ptr = NULL;
        res.count = 0;
    }
    else {
        current_ptr = data_array;
        do {
            match_count += (*current_ptr == 2);
            current_ptr += 0xe; // fixed
        } while (current_ptr != data_array + element_count * 0xe); // fixed

        res.ptr = NULL;
        if (match_count != 0) {
            res.ptr = malloc(match_count * 8);
        }

        current_ptr = data_array;
        long index = 0;
        while (current_ptr < data_array + element_count * 0xe) {
            if (*current_ptr == 2) {
                ((long *)res.ptr)[index] = *(long *)(current_ptr + 2); // fixed
                index++;
            }
            current_ptr += 0xe; // fixed
        }
        res.count = match_count;
    }
    return res; // fixed
} //fixed
