struct State {
    char padding[12];
    int field_0c;
    int field_10;
};

void sub_1160(struct State *state) {
    state->field_0c += 10;
    state->field_10 *= 12;
}
