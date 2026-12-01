struct State {
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
};

void update_state(float value, struct State *state) {
    float result = (value * state->f0) + (state->f1 * state->f3) - (state->f2 * state->f4);
    state->f4 = result;
}
