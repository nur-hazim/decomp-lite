int func0(int board[6][6]) {
    int i, j;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            if (board[i][j] == 0) {
                board[i][j] = 1;
                return 1;
            }
        }
    }
    return 0;
}
