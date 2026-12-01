struct Result {
    void *ptr;
    ulong size;
};

struct Result FUN_00101120(long src_base, ulong count, long dst_base)
{
    void *result_buffer;
    long i;
    long diff_low;
    long diff_high;
    long sign_low;
    long sign_high;
    struct Result res;

    result_buffer = malloc(count * 8);
    if (count == 0 || result_buffer == NULL) {
        res.ptr = result_buffer;
        res.size = count;
        return res;
    }

    if (count == 1) {
        i = 0;
    } else {
        i = 0;
        do {
            diff_low = ((long *)src_base)[i / 8] - ((long *)dst_base)[i / 8];
            diff_high = ((long *)src_base)[i / 8 + 1] - ((long *)dst_base)[i / 8 + 1];
            
            sign_low = diff_low >> 63;
            sign_high = diff_high >> 63;
            
            ((long *)result_buffer)[i / 8] = (diff_low ^ sign_low) - sign_low;
            ((long *)result_buffer)[i / 8 + 1] = (diff_high ^ sign_high) - sign_high;
            
            i = i + 16;
        } while (i != (count >> 1) * 16);
        
        if ((count & 1) == 0) {
            res.ptr = result_buffer;
            res.size = count;
            return res;
        }
        i = count & 0xfffffffffffffffe;
    }

    diff_low = ((long *)src_base)[i / 8] - ((long *)dst_base)[i / 8];
    long abs_diff = (diff_low < 0) ? -diff_low : diff_low;
    ((long *)result_buffer)[i / 8] = abs_diff;

    res.ptr = result_buffer;
    res.size = count;
    return res;
} //fixed
