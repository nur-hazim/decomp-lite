struct Result {
    void *ptr;
    ulong status;
};

struct Result FUN_00101119(ulong *array, ulong length)
{
    ulong min_value;
    ulong min_index;
    bool found;
    struct Result res;
    ulong current_value;

    if (length == 0) {
        res.ptr = NULL;
        res.status = 0;
    }
    else {
        found = false;
        min_value = 0;
        min_index = 0;
        for (ulong i = 0; i < length; i++) {
            current_value = array[i]; //fixed
            if (((current_value & 1) == 0) && (!found || (long)current_value < (long)min_value)) {
                min_index = i;
                found = true;
                min_value = current_value;
            }
        }
        if (found) {
            ulong *result_data = malloc(0x10);
            if (result_data == NULL) {
                res.ptr = NULL;
                res.status = 0;
            }
            else {
                result_data[0] = min_value;
                result_data[1] = min_index; //fixed
                res.ptr = result_data;
                res.status = 2;
            }
        }
        else {
            res.ptr = NULL;
            res.status = 0;
        }
    }
    return res; //fixed
}
