typedef struct {
    int index;
    int limit;
} BufferState;

void store_and_advance(float *buffer, BufferState *state, float value) {
    int idx = state->index;
    buffer[idx] = value;
    idx++;
    if (idx >= state->limit) {
        idx -= state->limit;
    }
    state->index = idx;
}
