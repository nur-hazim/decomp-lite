typedef struct {
    float a;
    float b;
    float c;
    float d;
    float e;
} FilterState;

void update_filter(FilterState *state, float input) {
    float prev_d = state->d;
    float result = (input * state->a) + (state->b * prev_d) - (state->c * state->e);
    state->e = prev_d;
    state->d = result;
}
