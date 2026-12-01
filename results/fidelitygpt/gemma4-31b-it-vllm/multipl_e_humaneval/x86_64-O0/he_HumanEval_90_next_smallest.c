typedef struct {
    long min;
    long second_min;
    long padding[5];
} MinValues;

MinValues *find_two_smallest(MinValues *result, long *input_array, ulong length)
{
    long current_val;
    bool has_first = false;
    bool has_second = false;
    long min_val = 0;
    long second_min_val = 0;

    if (length < 2) {
        result->min = 0;
        result->second_min = 0;
        result->padding[0] = 0;
        result->padding[1] = 0;
        result->padding[2] = 0;
        result->padding[3] = 0;
        result->padding[4] = 0;
    }
    else {
        for (ulong i = 0; i < length; i++) {
            current_val = input_array[i];
            if (has_first) {
                if (current_val < min_val) {
                    second_min_val = min_val;
                    has_second = true;
                    min_val = current_val;
                }
                else if ((min_val < current_val) && (!has_second || (current_val < second_min_val))) {
                    has_second = true;
                    second_min_val = current_val;
                }
            }
            else {
                has_first = true;
                min_val = current_val;
            }
        }

        if (has_second) {
            result->min = min_val;
            result->second_min = second_min_val;
        }
        else {
            result->min = min_val;
            result->second_min = min_val;
        }
        
        result->padding[0] = 0;
        result->padding[1] = 0;
        result->padding[2] = 0;
        result->padding[3] = 0;
        result->padding[4] = 0;
    }
    return result;
} //fixed
