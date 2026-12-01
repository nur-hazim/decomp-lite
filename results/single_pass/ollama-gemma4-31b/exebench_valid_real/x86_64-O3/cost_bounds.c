extern long global_value_1;
extern long global_value_2;

void set_global_values(long *out_val1, long *out_val2, int count) {
    if (count > 0) {
        *out_val1 = global_value_1;
        *out_val2 = global_value_2;
    }
}
