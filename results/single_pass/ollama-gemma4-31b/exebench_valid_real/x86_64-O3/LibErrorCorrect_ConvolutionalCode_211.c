int state;

int sync_and_xor(int value, int *out_params) {
    int old_state = state;
    out_params[0] = value;
    state = value;
    out_params[1] = value ^ old_state;
    return 0;
}
