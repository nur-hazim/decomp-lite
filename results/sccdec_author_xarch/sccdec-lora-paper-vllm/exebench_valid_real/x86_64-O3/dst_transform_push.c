 void
add_to_human_history(double *history, int *history_length, double value) {
    if (*history_length < 16) {
        history[(*history_length)++] = value;
    }
}
