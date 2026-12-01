int func0(int board[10][10]) {
    int i, j, found = 0;
    for (i = 0;!found && i < 10; i++) {
        for (j = 0;!found && j < 6; j++) {
            if (board[i][j] == 0) {
                board[i][j] = 1;
                found = 1;
            }
        }
    }
    return found;
}
