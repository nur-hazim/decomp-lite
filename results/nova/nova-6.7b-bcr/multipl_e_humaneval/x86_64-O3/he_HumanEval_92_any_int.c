int func0(Sudoku s) {
    if (s.partial == 2 && s.complete == 2) {
        if (s.board[s.empty_r][s.empty_c] == s.empty_v) {
            return 1;
        }
    }
    return 0;
}
