bool func0(struct Solution solution) {
    if (solution.n == 0) {
        return false;
    }
    bool is_valid = true;
    for (size_t i = 0; i < solution.n; i++) {
        if (is_valid) {
            is_valid = is_valid_row(solution.board[i]);
        } else {
            is_valid = false;
        }
    }
    if (is_valid) {
        for (size_t i = 0; i < solution.n; i++) {
            is_valid = is_valid_column(solution.board, i);
            if (!is_valid) {
                break;
            }
        }
    }
    return is_valid;
}
