int global_key;

int update_state(int value, int *buffer) {
    buffer[0] = value;
    buffer[1] = value ^ global_key;
    global_key = value;
    return 0;
}
