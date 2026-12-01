struct BufferState {
    int index;
    int capacity;
};

void write_circular(float *buffer, struct BufferState *state, float value) {
    int idx = state->index;
    buffer[idx] = value;
    state->index++;
    if (state->index >= state->capacity) {
        state->index -= state->capacity;
    }
}
