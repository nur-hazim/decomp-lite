struct State {
    int field0;
    int field1;
    int field2;
    int field3;
    int field4;
};

void reset_state(struct State *state) {
    state->field0 = 0;
    state->field1 = 0;
    state->field2 = 0;
    state->field3 = 0;
    state->field4 = 0;
}
