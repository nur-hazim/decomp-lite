extern long global_val1;
extern long global_val2;

void initialize_state(long *state, long *out_value) {
    state[0] = global_val1;
    state[1] = 0;
    *out_value = global_val2;
}
