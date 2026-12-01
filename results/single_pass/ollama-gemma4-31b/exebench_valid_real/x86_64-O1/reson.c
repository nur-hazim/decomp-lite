struct FilterState {
    float b0;
    float b1;
    float b2;
    float z1;
    float z2;
};

void update_filter(struct FilterState *state, float input) {
    float old_z1 = state->z1;
    float result = input * state->b0;
    result += old_z1 * state->b1;
    result -= state->b2 * state->z2;

    state->z2 = old_z1;
    state->z1 = result;
}
