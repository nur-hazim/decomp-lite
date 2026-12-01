typedef struct {
    void *data;
    ulong size;
} Result;

Result FUN_00101159(long input_array, ulong input_size)
{
    Result res;
    ulong *temp_buffer;
    ulong count = 0;

    if (input_size == 0) {
        res.data = NULL;
        res.size = 0;
    }
    else {
        temp_buffer = (ulong *)malloc(input_size * sizeof(ulong));
        if (temp_buffer == NULL) {
            res.data = NULL;
            res.size = 0;
        }
        else {
            count = 0;
            for (ulong i = 0; i < input_size; i++) {
                ulong val = input_array[i]; //fixed I1
                bool has_even_digit = false;
                
                if (val == 0) {
                    has_even_digit = true;
                }
                else {
                    ulong temp_val = val;
                    while (temp_val > 0) {
                        if ((temp_val % 10) % 2 == 0) { //fixed I1, I6 (Corrected logic for digit check)
                            has_even_digit = true;
                            break;
                        }
                        temp_val /= 10;
                    }
                }
                
                if (!has_even_digit) {
                    temp_buffer[count] = val; //fixed I1
                    count++;
                }
            }

            // Insertion Sort
            for (ulong i = 1; i < count; i++) {
                ulong key = temp_buffer[i]; //fixed I1, I4
                long j = (long)i - 1;
                while (j >= 0 && temp_buffer[j] > key) { //fixed I1, I3, I4
                    temp_buffer[j + 1] = temp_buffer[j]; //fixed I1
                    j--;
                }
                temp_buffer[j + 1] = key; //fixed I1
            }

            res.data = NULL;
            if (count != 0) {
                res.data = malloc(count * sizeof(ulong));
                if (res.data == NULL) {
                    free(temp_buffer);
                    res.size = 0;
                }
                else {
                    memcpy(res.data, temp_buffer, count * sizeof(ulong));
                    res.size = count;
                }
            }
            else {
                res.size = 0;
            }
            free(temp_buffer);
        }
    }
    return res; //fixed I5
}
