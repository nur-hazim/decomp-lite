extern long global_value;

struct State {
    long value;
    long field1;
    long field2;
    long field3;
};

void init_state(struct State *state) {
    state->field1 = 0;
    state->field2 = 0;
    state->value = global_value;
    state->field3 = 0;
}
