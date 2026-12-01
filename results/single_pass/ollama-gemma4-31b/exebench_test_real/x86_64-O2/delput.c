typedef struct {
    int index;
    int padding;
    int capacity;
} RingBuffer;

void ring_buffer_put(float *buffer, RingBuffer *rb, float value) {
    int current_index = rb->index;
    int capacity = rb->capacity;

    buffer[current_index] = value;

    int next_index = current_index + 1;
    if (next_index >= capacity) {
        next_index -= capacity;
    }
    rb->index = next_index;
}
