int g_last_val;

struct state_t {
    int current;
    int diff;
};

int update_state(int val, struct state_t *state) {
    int old_val = g_last_val;
    state->current = val;
    g_last_val = val;
    state->diff = val ^ old_val;
    return 0;
}
