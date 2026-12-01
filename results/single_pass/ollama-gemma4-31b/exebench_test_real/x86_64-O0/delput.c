#include <stddef.h>

struct BufferState {
    long index;
    long capacity;
};

void push_circular(float *buffer, struct BufferState *state, float value) {
    int current_index = (int)state->index;
    buffer[current_index] = value;
    
    state->index++;
    if (state->index >= state->capacity) {
        state->index -= state->capacity;
    }
}
