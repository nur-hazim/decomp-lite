int func0(Sudoku s) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (s.board[i][j].value!= 2)
                return 0;
        }
    }
    return 1;
}
