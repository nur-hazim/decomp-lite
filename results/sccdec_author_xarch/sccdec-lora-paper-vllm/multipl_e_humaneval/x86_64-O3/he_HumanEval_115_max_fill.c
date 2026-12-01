 long int count_human(long int **board, long int n, long int m) {
    long int i, j, count = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < board[i][1]; j++) {
            if (board[i][j] == 1) {
                count++;
            }
        }
        if (count > 0) {
            count += (count - 1) / m;
        }
    }
    return count;
}
