 void
get_best_move(int *board, int *move)
{
    int i, best_score, score;

    best_score = board[0];
    for (i = 1; i < 4; i++) {
        score = board[i];
        if (score > best_score) {
            best_score = score;
            move[0] = 0;
            move[i] = 1;
        } else if (score == best_score) {
            move[i] = 1;
        } else {
            move[i] = 0;
        }
    }
}
