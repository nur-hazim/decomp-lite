int global_state;

int update_state(int value, int *output) {
    int previous_value = global_state;
    output[0] = value;
    global_state = value;
    output[1] = value ^ previous_value;
    return 0;
}
