long global_default1;
long global_default2;

void set_default_values(long *out1, long *out2, int count) {
    if (count > 0) {
        *out1 = global_default1;
        *out2 = global_default2;
    }
}
