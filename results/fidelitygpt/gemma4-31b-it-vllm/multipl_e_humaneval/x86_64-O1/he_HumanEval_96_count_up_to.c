typedef struct {
    void *ptr;
    size_t size;
} Result;

Result FUN_00101159(size_t length)
{
    unsigned char *buffer;
    size_t count;
    size_t i;
    size_t j;
    void *result_array;
    Result res;

    if (length < 3) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    buffer = malloc(length);
    if (buffer == NULL) {
        res.ptr = NULL;
        res.size = 0;
        return res;
    }

    memset(buffer, 1, length);
    buffer[0] = 0; //fixed I1
    buffer[1] = 0; //fixed I1

    if (length > 4) {
        i = 2;
        j = 4;
        do {
            if (buffer[i] != 0) { //fixed I1
                for (; j < length; j += i) {
                    buffer[j] = 0; //fixed I1
                }
            }
            i++;
            j = i * i;
        } while (j < length);
    }

    count = 0;
    for (i = 2; i < length; i++) {
        if (buffer[i] != 0) { //fixed I1
            count++;
        }
    }

    result_array = malloc(count * sizeof(size_t));
    if (result_array == NULL && count != 0) {
        free(buffer);
        res.ptr = NULL;
        res.size = 0;
        return res;
    } else {
        i = 0;
        for (j = 2; j < length; j++) {
            if (buffer[j] != 0) {
                ((size_t *)result_array)[i] = j; //fixed I1
                i++; //fixed I4
            }
        }
        free(buffer);
        res.ptr = result_array; //fixed I4
        res.size = count; //fixed I4
    }

    return res; //fixed I5
}
