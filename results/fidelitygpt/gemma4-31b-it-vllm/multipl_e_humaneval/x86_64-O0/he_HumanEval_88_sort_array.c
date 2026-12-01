typedef struct {
    void *ptr;
    unsigned long size;
} Array;

Array FUN_00101139(long *src, unsigned long size)
{
    Array result;
    long *dest;
    long current_val;
    long i;
    long j;
    long first_val;
    long last_val;

    if (size == 0) {
        dest = NULL;
    }
    else {
        dest = malloc(size * sizeof(long));
        if (dest != NULL) {
            memcpy(dest, src, size * sizeof(long));
            first_val = src[0];
            last_val = src[size - 1];
            for (i = 1; i < size; i++) {
                current_val = dest[i];
                j = i - 1;
                if (((int)last_val + (int)first_val & 1) == 0) {
                    while (j >= 0 && dest[j] > current_val) {
                        dest[j + 1] = dest[j];
                        j--;
                    }
                }
                else {
                    while (j >= 0 && dest[j] < current_val) {
                        dest[j + 1] = dest[j];
                        j--;
                    }
                }
                dest[j + 1] = current_val;
            }
        }
    }
    result.ptr = dest;
    result.size = size;
    return result;
} //fixed
