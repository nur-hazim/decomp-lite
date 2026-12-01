struct Result {
    ulong *data;
    ulong status;
};

struct Result find_min_even(long array, ulong length)
{
    ulong current_val;
    bool found_even;
    ulong *result_ptr;
    ulong index;
    ulong min_val;
    ulong min_index;
    struct Result res;

    if (length == 0) {
        res.data = 0;
        res.status = 0;
        return res; //fixed I6
    }

    index = 0;
    min_index = 0;
    found_even = false;
    min_val = 0;

    do {
        current_val = ((ulong *)array)[index]; //fixed I1
        if ((current_val & 1) == 0) {
            if (!found_even || current_val < min_val) {
                found_even = true;
                min_val = current_val;
                min_index = index;
            }
        }
        index = index + 1;
    } while (index != length);

    if (found_even) {
        result_ptr = malloc(0x10);
        if (result_ptr != (ulong *)0x0) {
            result_ptr[0] = min_val;
            result_ptr[1] = min_index; //fixed I1
            res.data = result_ptr;
            res.status = 2; //fixed I4
            return res;
        }
    }

    res.data = (ulong *)0x0;
    res.status = 0;
    return res; //fixed I1
}
