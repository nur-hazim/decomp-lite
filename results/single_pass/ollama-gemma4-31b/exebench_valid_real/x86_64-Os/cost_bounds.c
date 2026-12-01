extern long global_val1;
extern long global_val2;

void set_values(long *out1, long *out2, int count) {
    if (count > 0) {
        *out1 = global_val1;
        *out2 = global_val2;
    }
}
