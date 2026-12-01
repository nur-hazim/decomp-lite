extern void *g_global_ptr1;
extern void *g_global_ptr2;

struct State {
    void *ptr;
    long value;
};

void initialize_state(struct State *state, void **out_ptr) {
    state->ptr = g_global_ptr1;
    state->value = 0;
    *out_ptr = g_global_ptr2;
}
