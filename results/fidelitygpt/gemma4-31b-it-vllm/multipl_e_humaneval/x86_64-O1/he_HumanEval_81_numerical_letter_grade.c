typedef struct {
    void *ptr;
    long size;
} Result;

Result FUN_00101119(double *input_array, long count)
{
    Result res;
    void **output_array;
    double current_val;
    double threshold_low = DAT_00102028;
    double threshold_mid = DAT_00102030;
    double threshold_high = DAT_00102038;

    res.ptr = NULL;
    res.size = count;

    if (count != 0) {
        output_array = malloc(count * sizeof(void *));
        if (output_array != NULL) {
            for (long i = 0; i < count; i++) {
                current_val = input_array[i];
                if (current_val < threshold_low) {
                    output_array[i] = (void *)&DAT_00102000;
                }
                else if (current_val <= threshold_mid) {
                    output_array[i] = (void *)&DAT_00102003;
                }
                else if (current_val <= threshold_high) {
                    output_array[i] = (void *)&DAT_00102005;
                }
                else if (current_val <= _DAT_00102040) {
                    output_array[i] = (void *)&DAT_00102008;
                }
                else if (current_val <= _DAT_00102048) {
                    output_array[i] = (void *)&DAT_0010200b;
                }
                else if (current_val <= _DAT_00102050) {
                    output_array[i] = (void *)&DAT_0010200d;
                }
                else if (current_val <= _DAT_00102058) {
                    output_array[i] = (void *)&DAT_00102010;
                }
                else if (current_val <= _DAT_00102060) {
                    output_array[i] = (void *)&DAT_00102013;
                }
                else if (current_val <= _DAT_00102068) {
                    output_array[i] = (void *)&DAT_00102015;
                }
                else if (current_val <= _DAT_00102070) {
                    output_array[i] = (void *)&DAT_00102018;
                }
                else if (current_val <= _DAT_00102078) {
                    output_array[i] = (void *)&DAT_0010201b;
                }
                else if (current_val <= 0.0) {
                    output_array[i] = (void *)&DAT_00102020;
                }
                else {
                    output_array[i] = (void *)&DAT_0010201d;
                }
            }
            res.ptr = output_array;
        }
    }
    return res;
} //fixed
