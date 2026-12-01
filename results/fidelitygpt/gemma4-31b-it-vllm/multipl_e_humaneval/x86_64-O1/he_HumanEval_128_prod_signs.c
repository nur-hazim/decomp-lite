struct Result {
    int status;
    long value;
    long padding[6];
};

struct Result *calculate_sum_abs(struct Result *result, long *data, long length)
{
    long sum = 0;
    long sign = 1;
    int status;

    if (length == 0) {
        status = 0;
        result->value = 0;
    }
    else {
        long *end = data + length;
        do {
            long val = *data;
            long abs_val = (val < 0) ? -val : val;
            sum += abs_val;
            
            if (val < 1 && val > -1) {
                sign = 0;
            }
            data++;
        } while (data != end);
        
        result->value = sign * sum;
        status = 2;
    }
    
    result->status = status;
    result->padding[0] = 0;
    result->padding[1] = 0;
    result->padding[2] = 0;
    result->padding[3] = 0;
    result->padding[4] = 0;
    result->padding[5] = 0;
    
    return result;
} //fixed
