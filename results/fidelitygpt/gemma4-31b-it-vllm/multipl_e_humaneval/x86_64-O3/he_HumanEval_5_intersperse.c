typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101120(long src_array, ulong count, undefined8 context_val)
{
    Result res;
    void **dest_array;
    size_t i;
    size_t limit;

    if (count != 0) {
        size_t alloc_size = (count * 2 - 1) * 8;
        dest_array = (void **)malloc(alloc_size); //fixed I1
        
        if (dest_array != NULL) { //fixed I1
            limit = count - 1;
            i = 0;
            if (limit == 0) goto HANDLE_FINAL;
            if (count < limit) {
                limit = count;
            }
            
            if (limit == 1) {
                limit = 0;
                goto COPY_ELEMENT;
            } else {
                for (i = 0; i < (limit >> 1) * 0x10; i += 0x10) { //fixed I3, I4, I6
                    dest_array[i / 8] = (void *)(src_array + i); //fixed I1
                    dest_array[i / 8 + 1] = (void *)context_val; //fixed I1
                    dest_array[i / 8 + 2] = (void *)(src_array + i + 8); //fixed I1
                    dest_array[i / 8 + 3] = (void *)context_val; //fixed I1
                }
                if ((limit & 1) != 0) {
                    limit = limit & ~1;
                    goto COPY_ELEMENT;
                }
                i = limit; //fixed I6
            }

COPY_ELEMENT:
            i = (limit == 0) ? 0 : (limit >> 1) * 2; //fixed I3
            dest_array[i] = (void *)(src_array + (limit * 8)); //fixed I1
            dest_array[i + 1] = (void *)context_val; //fixed I1
            
            if (i < count) {
                size_t remaining = count - i;
                if ((i + 1 <= count) && (remaining != 1)) {
                    for (size_t j = 0; j < (remaining >> 1) * 0x10; j += 0x10) { //fixed I1, I4
                        dest_array[i + (j / 8)] = (void *)(src_array + (i * 8) + j); //fixed I1
                        dest_array[i + (j / 8) + 1] = (void *)context_val; //fixed I1
                    }
                    if ((remaining & 1) == 0) goto FINALIZE;
                    i += (remaining & ~1);
                }
            }

HANDLE_FINAL:
            dest_array[i] = (void *)(src_array + (i * 8)); //fixed I1
            res.ptr = dest_array;
            res.size = alloc_size;
            return res; //fixed I5
        }
    }

FINALIZE:
    res.ptr = (count == 0) ? NULL : dest_array; //fixed I4
    res.size = (count == 0) ? 0 : (count * 2 - 1) * 8; //fixed I4
    return res; //fixed I5
}
