typedef struct {
    double *data;
    long size;
} ResultStruct;

ResultStruct FUN_00101120(double *input_array, long length)
{
    double min_val;
    double max_val;
    double current_val;
    double *ptr;
    size_t alloc_size;
    ResultStruct result;

    if (length != 0) {
        min_val = *input_array;
        if (length == 1) {
            alloc_size = 8;
            max_val = min_val;
        }
        else {
            ptr = input_array + 1;
            alloc_size = length * 8;
            max_val = min_val;
            do {
                current_val = *ptr;
                ptr = ptr + 1;
                max_val = (current_val > max_val) ? current_val : max_val;
                min_val = (current_val < min_val) ? current_val : min_val;
            } while (ptr != input_array + length);
        }

        result.data = (double *)malloc(alloc_size); //fixed I1
        if (result.data != NULL) {
            for (long i = 0; i < length; i++) {
                double normalized_val = 0.0;
                if (max_val - min_val != 0.0) {
                    normalized_val = (input_array[i] - min_val) / (max_val - min_val);
                }
                result.data[i] = normalized_val; //fixed I1
            }
            result.size = length; //fixed I1
            return result; //fixed I5
        }
    }
    
    result.data = NULL;
    result.size = 0;
    return result; //fixed I6
} //fixed I3, I4
