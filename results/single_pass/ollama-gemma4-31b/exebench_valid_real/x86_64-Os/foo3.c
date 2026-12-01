struct State {
    int padding[3];
    int value_a;
    int value_b;
};

void update_state(struct State *state) {
    state->value_b *= 12;
    state->value_a += 10;
}
