typedef struct {
    int status;
    long sum;
    long padding[6];
} Result;

Result *calculate_absolute_sum(Result *result, long *data_array, long length)
{
    long total_sum;
    long sign = 1;
    long *end_ptr;
    long current_val;

    if (length == 0) {
        result->status = 0;
        total_sum = 0;
    }
    else {
        end_ptr = data_array + length;
        total_sum = 0;
        while (data_array != end_ptr) {
            current_val = *data_array;
            long abs_val = (current_val < 0) ? -current_val : current_val;
            total_sum += abs_val;

            if (current_val < 1) {
                if (current_val == 0) {
                    sign = 0; // fixed I3
                } else {
                    sign = -sign; // fixed I3
                }
            }
            data_array++;
        }
        total_sum *= sign; // fixed I3
        result->status = 2;
    }

    result->sum = total_sum; // fixed I1
    result->padding[0] = 0; // fixed I1
    result->padding[1] = 0; // fixed I1
    result->padding[2] = 0; // fixed I1
    result->padding[3] = 0; // fixed I1
    result->padding[4] = 0; // fixed I1
    result->padding[5] = 0; // fixed I1

    return result;
}
