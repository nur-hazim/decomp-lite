#include <stdint.h>

typedef struct {
    int32_t index;
    int32_t _padding;
    int32_t capacity;
} CircularBufferState;

void push_circular_buffer(float *buffer, CircularBufferState *state, float value) {
    int32_t current_index = state->index;
    int32_t capacity = state->capacity;

    buffer[current_index] = value;

    int32_t next_index = current_index + 1;
    if (next_index >= capacity) {
        next_index -= capacity;
    }

    state->index = next_index;
}
