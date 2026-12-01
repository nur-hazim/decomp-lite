struct config func0(struct config state) {
    struct config new_state = state;
    new_state.value = strdup(state.value);
    return new_state;
}
