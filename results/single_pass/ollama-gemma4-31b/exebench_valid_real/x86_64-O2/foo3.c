typedef struct {
    int padding[3];
    int value1;
    int value2;
} State;

void update_state(State *state) {
    state->value1 += 10;
    state->value2 *= 12;
}
