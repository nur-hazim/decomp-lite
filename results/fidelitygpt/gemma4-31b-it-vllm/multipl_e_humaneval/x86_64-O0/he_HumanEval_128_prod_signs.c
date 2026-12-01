typedef struct {
    long long sum;
    long long sign;
    long long reserved[5];
} ResultStruct;

ResultStruct *calculate_sum_with_sign(ResultStruct *result, long *input_array, unsigned long length)
{
    long long total_sum;
    long long current_sign;
    unsigned long i;
    long long value;

    if (length == 0) {
        memset(result, 0, sizeof(ResultStruct)); //fixed
    }
    else {
        total_sum = 0;
        current_sign = 1;
        for (i = 0; i < length; i++) {
            value = input_array[i]; //fixed
            
            if (value < 0) {
                total_sum += -value; //fixed
            } else {
                total_sum += value; //fixed
            }

            if (value < 1) {
                if (value < 0) {
                    current_sign = -current_sign;
                }
                else {
                    current_sign = 0;
                }
            }
        }
        result->reserved[0] = 2; //fixed
        result->sum = total_sum * current_sign; //fixed
        result->reserved[1] = 0; //fixed
        result->reserved[2] = 0; //fixed
        result->reserved[3] = 0; //fixed
        result->reserved[4] = 0; //fixed
        result->reserved[5] = 0; //fixed
    }
    return result;
}
