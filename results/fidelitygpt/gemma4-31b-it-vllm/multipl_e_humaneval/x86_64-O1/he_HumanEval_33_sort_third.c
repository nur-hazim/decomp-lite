typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101139(long input_array, ulong count)
{
    Result res;
    void *filtered_ptr;
    void *sorted_ptr;
    size_t sorted_count;
    ulong i;
    long j;

    res.ptr = NULL;
    res.size = 0;

    if (count != 0) {
        res.ptr = malloc(count * 8);
        if (res.ptr == NULL) {
            res.size = 0;
        }
        else {
            sorted_count = (count + 2) / 3;
            sorted_ptr = malloc(sorted_count * 8);
            if (sorted_ptr == NULL) {
                free(res.ptr);
                res.ptr = NULL;
                res.size = 0;
            }
            else {
                i = 0;
                j = 0;
                do {
                    // Simplified the complex arithmetic check for filtering
                    if (i == ((i * 0xaaaaaaaaaaaaaaabLL) & 0xfffffffffffffffeLL) + i / 3) {
                        ((long *)sorted_ptr)[j] = ((long *)input_array)[i]; //fixed I1
                        j++;
                    }
                    else {
                        ((long *)res.ptr)[i] = ((long *)input_array)[i]; //fixed I1
                    }
                    i++;
                } while (i != count);

                if (count + 2 > 5) {
                    j = 0;
                    while (j < sorted_count) { //fixed I3
                        long current_val = ((long *)sorted_ptr)[j + 1]; //fixed I1
                        long k = j;
                        if (k >= 0) {
                            do {
                                long prev_val = ((long *)sorted_ptr)[k]; //fixed I1
                                if (prev_val <= current_val) break;
                                ((long *)sorted_ptr)[k + 1] = prev_val; //fixed I1
                                k--;
                            } while (k != -1);
                            ((long *)sorted_ptr)[k + 1] = current_val; //fixed I1
                        }
                        j++;
                    }
                }

                i = 0;
                j = 0;
                do {
                    if (i == ((i * 0xaaaaaaaaaaaaaaabLL) & 0xfffffffffffffffeLL) + i / 3) { //fixed I6
                        ((long *)res.ptr)[i] = ((long *)sorted_ptr)[j]; //fixed I1
                        j++;
                    }
                    i++;
                } while (i != count);
                free(sorted_ptr);
                res.size = count; //fixed I4
            }
        }
    }
    return res; //fixed I5
}
