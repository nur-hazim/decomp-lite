int global_state;

int update_values(int value, int *buffer) {
    buffer[0] = value;
    buffer[1] = global_state ^ value;
    global_state = value;
    return 0;
}
