struct Result {
    void *ptr;
    ulong size;
};

struct Result FUN_00101120(long source_ptr, ulong count)
{
    long *dest_ptr;
    long offset_x;
    long offset_y;
    long i;
    ulong last_element_offset;
    struct Result res;

    dest_ptr = malloc(count * 8); //fixed I1, I4
    offset_y = _UNK_00102008; //fixed I6
    offset_x = _DAT_00102000; //fixed I6

    if ((dest_ptr == NULL) && (count != 0)) { //fixed I1
        dest_ptr = NULL; //fixed I1
        count = 0;
    }
    else if (count != 0) {
        if (count == 1) {
            last_element_offset = 0;
        }
        else {
            i = 0;
            do {
                long val_y = ((long *)source_ptr)[i / 8 + 1]; //fixed I1
                ((long *)dest_ptr)[i / 8] = ((long *)source_ptr)[i / 8] + offset_x; //fixed I1
                ((long *)dest_ptr)[i / 8 + 1] = val_y + offset_y; //fixed I1
                i = i + 16;
            } while (i != (count >> 1) * 16);
            
            if ((count & 1) == 0) {
                res.ptr = dest_ptr; //fixed I3
                res.size = count; //fixed I1
                return res;
            }
            last_element_offset = count & 0xfffffffffffffffe;
        }
        ((long *)dest_ptr)[last_element_offset / 8] = ((long *)source_ptr)[last_element_offset / 8] + 1; //fixed I1
        res.ptr = dest_ptr; //fixed I1
        res.size = count; //fixed I1
        return res;
    }

    res.ptr = dest_ptr; //fixed I1
    res.size = count; //fixed I1
    return res;
} //fixed
