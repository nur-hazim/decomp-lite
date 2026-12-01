struct Result {
    ulong *data;
    ulong status;
};

struct Result FUN_00101119(ulong *array, ulong length)
{
    ulong min_val;
    ulong min_index;
    bool found;
    ulong i;
    struct Result res;
    ulong current_val;

    i = 0;
    if (length != 0) {
        min_index = 0;
        min_val = 0;
        found = false;
        do {
            current_val = array[i]; //fixed I1
            if ((current_val & 1) == 0) {
                if (!found || current_val < min_val) {
                    found = true;
                    min_val = current_val;
                    min_index = i;
                }
            }
            i = i + 1;
        } while (i != length);

        if (found) {
            ulong *ptr = malloc(0x10);
            if (ptr == NULL) {
                res.status = 0;
                res.data = NULL;
            }
            else {
                ptr[0] = min_val;
                ptr[1] = min_index; //fixed I1
                res.data = ptr; //fixed I1
                res.status = 2; //fixed I1
            }
        }
        else {
            res.data = NULL; //fixed I1
            res.status = 0; //fixed I1
        }
        return res;
    }
    res.data = NULL; //fixed I6
    res.status = 0; //fixed I6
    return res;
} //fixed I4, I5
